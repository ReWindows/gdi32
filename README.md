# gdi32

What `gdi32` looks like in every Windows build since Windows 10: its classes,
functions, types and vtables, recovered by [Windissect](https://github.com/razecrs/windissect).

45 distinct binaries so far. Each is one commit, tagged `bin-<key>`.
`windows.json` lists every Windows build and the binary it shipped.

Commits follow build numbers, not release dates. Windows 10 kept getting updates after
Windows 11 began, so a 2025 Windows 10 binary can sit before a 2021 Windows 11 one, and
neighbouring commits can be different Windows versions: compare two specific binaries
rather than reading a big diff between neighbours as one update.

Unofficial: not affiliated with or endorsed by Microsoft. This is analysis output only;
no Microsoft binaries or PDBs are stored here.

## Read it

- `headers/`: recovered C++ class headers.
- `rust/`: generated Rust bindings.
- `structure/`: everything Windissect knows, without addresses, one record per line.
  This is the part to diff.
- `layout/`: the addresses, by record.

## Compare two binaries

```sh
git diff bin-<old key> bin-<new key> -- structure headers
```

The full IR of each binary, with the evidence behind every claim, is attached to the
release of the same name. Without it, rebuild everything but the evidence from the repo:

```sh
windissect rewindows join . --without-build --out ir.json
windissect diff old.json ir.json --markdown-out changes.md
```

Binaries and PDBs come from Microsoft's symbol server, found through
[Winbindex](https://winbindex.m417z.com) by m417z.

## Binaries

| binary | first shipped in | analysis |
| --- | --- | ---: |
| `1436498209-97823C0E074B4BFDBC75B2B728094050-1` | Windows 10.0.10240.0 | 3 |
| `1464407072-3792040F5E7E4E74AA00FBDEDD05BF1B-1` | Windows 10.0.10240.17071 | 3 |
| `1479537636-75AF80EE63584CD49AC477E4401E1A18-1` | Windows 10.0.10240.17202 | 3 |
| `1482301251-4E8A277DA3634EEA87A0A063A0ED25F2-1` | Windows 10.0.10240.17236 | 3 |
| `1488600456-B35FB7F5B02646B18873871796C84DE7-1` | Windows 10.0.10240.17319 | 3 |
| `1490682556-56F0FEFAF0004FCCB4AE5753D5DA23EF-1` | Windows 10.0.10240.17354 | 3 |
| `1493338536-9B83C954EC6F466E916A8C8FE4C0AD7E-1` | Windows 10.0.10240.17394 | 3 |
| `1496484239-09202188F5564C578F3D09F5A80243DA-1` | Windows 10.0.10240.17443 | 3 |
| `1504585148-2F5CF94A742348C1BC10BC71D510C7BC-1` | Windows 10.0.10240.17609 | 3 |
| `1505796153-4558141309D84E79998D4ED7A499152E-1` | Windows 10.0.10240.17643 | 3 |
| `1536183712-E877C39DB11C47FA9B6B969040E2E385-1` | Windows 10.0.10240.17976 | 3 |
| `1537848839-C12B6971AE6D45B0874BE31DF603271C-1` | Windows 10.0.10240.18005 | 3 |
| `1543901476-EA084C6DF84D4890A648425DB2349A2A-1` | Windows 10.0.10240.18063 | 3 |
| `1549420641-4DF19AE31D1F46A1BC336548883AABF0-1` | Windows 10.0.10240.18132 | 3 |
| `1554181128-D08BCF087D2A4CB5BA1D91B28ED5D637-1` | Windows 10.0.10240.18186 | 3 |
| `1562215788-D880F502DA4E44DC889CC7603B2B8820-1` | Windows 10.0.10240.18275 | 3 |
| `1564465943-005DA8EF52FC456BBC51CB7F7F9487D0-1` | Windows 10.0.10240.18305 | 3 |
| `1567050191-DC8FB9554072469BB9BD1D551EE478F7-1` | Windows 10.0.10240.18333 | 3 |
| `1571888626-056FDD89DDE34B1FBC6DE3375CBF5CF3-1` | Windows 10.0.10240.18395 | 3 |
| `1575458201-B6D7CA9619374132B75C888BD8822D3A-1` | Windows 10.0.10240.18427 | 3 |
| `1583310974-93712182984E49A3ABCA8A30D107CBC7-1` | Windows 10.0.10240.18519 | 3 |
| `1585633515-DA956A09F7624AA7AA8FFBAE452E836B-1` | Windows 10.0.10240.18545 | 3 |
| `1588646937-74C65C7B8AC246A5B76233C99E7A67ED-1` | Windows 10.0.10240.18575 | 3 |
| `1591081607-2F53EA2AE6814EC4B712CC1FAE61F20E-1` | Windows 10.0.10240.18608 | 3 |
| `1592044194-6A08CE5FB92949DBA9E21BBE8FCACE66-1` | Windows 10.0.10240.18609 | 3 |
| `1594193425-A380BDE37AE344D192CD45A631FBCEFB-1` | Windows 10.0.10240.18638 | 3 |
| `1596672084-97C4084A7AE141FF865DC99F00939CE0-1` | Windows 10.0.10240.18666 | 3 |
| `1599028131-7BFF39D0F09243EA8E87DC4D33021463-1` | Windows 10.0.10240.18696 | 3 |
| `1601439556-22CB314596294E59957801EC32397B6B-1` | Windows 10.0.10240.18725 | 3 |
| `1606988153-75FC28895030469DAEB730D415637AF8-1` | Windows 10.0.10240.18782 | 3 |
| `1610067400-B993D65F79BB4D609918E1B5C6FD6D7C-1` | Windows 10.0.10240.18818 | 3 |
| `1617872930-279687A611B143B9A076547AAA7189D5-1` | Windows 10.0.10240.18906 | 3 |
| `1625490478-A7249DFAE1FC4FE3BC164EA9261E3776-1` | Windows 10.0.10240.19003 | 3 |
| `1633413729-8F24DF16A9394BC7B641AAAF02585CE9-1` | Windows 10.0.10240.19086 | 3 |
| `1641361057-98D62DB7CD7A41CE8D79031167376584-1` | Windows 10.0.10240.19177 | 3 |
| `1651536449-71033EBB56DC4C3FA6359F053A73B6C3-1` | Windows 10.0.10240.19297 | 3 |
| `1662521676-47DDD0DF37DA4E71B72B6A5B8CE2800A-1` | Windows 10.0.10240.19444 | 3 |
| `1664806301-246C6F23F44642838C543C255812A71A-1` | Windows 10.0.10240.19507 | 3 |
| `1669870319-E3915CAE53E64DB4931CE470B1F804D2-1` | Windows 10.0.10240.19624 | 3 |
| `1675143610-FBB3A5F527A84428847DCE0942B8DF7C-1` | Windows 10.0.10240.19747 | 3 |
| `1680159156-70A78CDD9A0043CF90AD60545A777D1C-1` | Windows 10.0.10240.19869 | 3 |
| `1691008572-B8F35F4F456142E88AAB4BD523EB6049-1` | Windows 10.0.10240.20107 | 3 |
| `1719470376-78C01BB55CDA476EAB1EE93D72A5B5F4-1` | Windows 10.0.10240.20710 | 3 |
| `1726721499-D34B03271996421FB0A630554DB54622-1` | Windows 10.0.10240.20796 | 3 |
| `1729574345-E44ED847C8DD46ABA0F29990C132B013-1` | Windows 10.0.10240.20826 | 3 |
