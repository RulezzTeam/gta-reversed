# Function: `parse_cmdline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146c9f8` |
| **Signature** | `undefined parse_cmdline(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _parse_cmdline

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x146c9f8\n0x146ca10"]
    BB1["Block 1\n0x146ca12\n0x146ca19"]
    BB2["Block 2\n0x146ca1b\n0x146ca1e"]
    BB3["Block 3\n0x146ca2e\n0x146ca32"]
    BB4["Block 4\n0x146ca34\n0x146ca38"]
    BB5["Block 5\n0x146ca39\n0x146ca46"]
    BB6["Block 6\n0x146ca48\n0x146ca4c"]
    BB7["Block 7\n0x146ca4e\n0x146ca52"]
    BB8["Block 8\n0x146ca53\n0x146ca53"]
    BB9["Block 9\n0x146ca54\n0x146ca59"]
    BB10["Block 10\n0x146ca8d\n0x146ca8e"]
    BB11["Block 11\n0x146ca20\n0x146ca2c"]
    BB12["Block 12\n0x146ca5b\n0x146ca5d"]
    BB13["Block 13\n0x146ca5f\n0x146ca62"]
    BB14["Block 14\n0x146ca64\n0x146ca67"]
    BB15["Block 15\n0x146ca69\n0x146ca6b"]
    BB16["Block 16\n0x146ca6d\n0x146ca6d"]
    BB17["Block 17\n0x146ca71\n0x146ca71"]
    BB18["Block 18\n0x146ca75\n0x146ca78"]
    BB19["Block 19\n0x146ca7e\n0x146ca83"]
    BB20["Block 20\n0x146ca85\n0x146ca88"]
    BB21["Block 21\n0x146ca8a\n0x146ca8b"]
    BB22["Block 22\n0x146ca90\n0x146ca93"]
    BB23["Block 23\n0x146ca99\n0x146ca9d"]
    BB24["Block 24\n0x146ca9f\n0x146caa6"]
    BB25["Block 25\n0x146caa8\n0x146caa8"]
    BB26["Block 26\n0x146caaa\n0x146caaf"]
    BB27["Block 27\n0x146cab3\n0x146cab6"]
    BB28["Block 28\n0x146cab1\n0x146cab2"]
    BB29["Block 29\n0x146cab8\n0x146cabb"]
    BB30["Block 30\n0x146cabd\n0x146cac0"]
    BB31["Block 31\n0x146cac2\n0x146cac6"]
    BB32["Block 32\n0x146cac8\n0x146cace"]
    BB33["Block 33\n0x146cad4\n0x146cad4"]
    BB34["Block 34\n0x146cad6\n0x146cade"]
    BB35["Block 35\n0x146cae1\n0x146cae1"]
    BB36["Block 36\n0x146cae5\n0x146cae5"]
    BB37["Block 37\n0x146cae7\n0x146cae9"]
    BB38["Block 38\n0x146caeb\n0x146caee"]
    BB39["Block 39\n0x146caef\n0x146caf2"]
    BB40["Block 40\n0x146caf4\n0x146caf8"]
    BB41["Block 41\n0x146cafa\n0x146cafe"]
    BB42["Block 42\n0x146cb00\n0x146cb03"]
    BB43["Block 43\n0x146cb05\n0x146cb08"]
    BB44["Block 44\n0x146cb42\n0x146cb44"]
    BB45["Block 45\n0x146cb46\n0x146cb49"]
    BB46["Block 46\n0x146cb4a\n0x146cb4f"]
    BB47["Block 47\n0x146cb0a\n0x146cb0c"]
    BB48["Block 48\n0x146cb0e\n0x146cb10"]
    BB49["Block 49\n0x146cb2b\n0x146cb35"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB2
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB19
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB36
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB18
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146c9f8 | 0x146ca10 | 0 | 2 |
| 1 | 0x146ca12 | 0x146ca19 | 1 | 1 |
| 2 | 0x146ca1b | 0x146ca1e | 4 | 2 |
| 3 | 0x146ca2e | 0x146ca32 | 1 | 2 |
| 4 | 0x146ca34 | 0x146ca38 | 1 | 1 |
| 5 | 0x146ca39 | 0x146ca46 | 2 | 2 |
| 6 | 0x146ca48 | 0x146ca4c | 1 | 2 |
| 7 | 0x146ca4e | 0x146ca52 | 1 | 1 |
| 8 | 0x146ca53 | 0x146ca53 | 2 | 1 |
| 9 | 0x146ca54 | 0x146ca59 | 2 | 2 |
| 10 | 0x146ca8d | 0x146ca8e | 1 | 1 |
| 11 | 0x146ca20 | 0x146ca2c | 1 | 1 |
| 12 | 0x146ca5b | 0x146ca5d | 2 | 2 |
| 13 | 0x146ca5f | 0x146ca62 | 1 | 2 |
| 14 | 0x146ca64 | 0x146ca67 | 1 | 2 |
| 15 | 0x146ca69 | 0x146ca6b | 2 | 2 |
| 16 | 0x146ca6d | 0x146ca6d | 1 | 1 |
| 17 | 0x146ca71 | 0x146ca71 | 3 | 1 |
| 18 | 0x146ca75 | 0x146ca78 | 2 | 2 |
| 19 | 0x146ca7e | 0x146ca83 | 2 | 2 |
| 20 | 0x146ca85 | 0x146ca88 | 1 | 2 |
| 21 | 0x146ca8a | 0x146ca8b | 2 | 1 |
| 22 | 0x146ca90 | 0x146ca93 | 1 | 2 |
| 23 | 0x146ca99 | 0x146ca9d | 1 | 2 |
| 24 | 0x146ca9f | 0x146caa6 | 1 | 1 |
| 25 | 0x146caa8 | 0x146caa8 | 2 | 1 |
| 26 | 0x146caaa | 0x146caaf | 2 | 1 |
| 27 | 0x146cab3 | 0x146cab6 | 2 | 2 |
| 28 | 0x146cab1 | 0x146cab2 | 1 | 1 |
| 29 | 0x146cab8 | 0x146cabb | 1 | 2 |
| 30 | 0x146cabd | 0x146cac0 | 1 | 2 |
| 31 | 0x146cac2 | 0x146cac6 | 1 | 2 |
| 32 | 0x146cac8 | 0x146cace | 1 | 2 |
| 33 | 0x146cad4 | 0x146cad4 | 2 | 1 |
| 34 | 0x146cad6 | 0x146cade | 2 | 1 |
| 35 | 0x146cae1 | 0x146cae1 | 2 | 1 |
| 36 | 0x146cae5 | 0x146cae5 | 3 | 2 |
| 37 | 0x146cae7 | 0x146cae9 | 1 | 2 |
| 38 | 0x146caeb | 0x146caee | 1 | 1 |
| 39 | 0x146caef | 0x146caf2 | 2 | 1 |
| 40 | 0x146caf4 | 0x146caf8 | 1 | 2 |
| 41 | 0x146cafa | 0x146cafe | 1 | 2 |
| 42 | 0x146cb00 | 0x146cb03 | 1 | 2 |
| 43 | 0x146cb05 | 0x146cb08 | 1 | 2 |
| 44 | 0x146cb42 | 0x146cb44 | 3 | 2 |
| 45 | 0x146cb46 | 0x146cb49 | 1 | 1 |
| 46 | 0x146cb4a | 0x146cb4f | 2 | 1 |
| 47 | 0x146cb0a | 0x146cb0c | 2 | 2 |
| 48 | 0x146cb0e | 0x146cb10 | 1 | 2 |
| 49 | 0x146cb2b | 0x146cb35 | 1 | 2 |
| 50 | 0x146cb37 | 0x146cb38 | 1 | 1 |
| 51 | 0x146cb12 | 0x146cb1c | 1 | 2 |
| 52 | 0x146cb1e | 0x146cb22 | 1 | 1 |
| 53 | 0x146cb24 | 0x146cb29 | 2 | 1 |
| 54 | 0x146cb3a | 0x146cb3a | 3 | 1 |
| 55 | 0x146cb3c | 0x146cb3d | 2 | 1 |
| 56 | 0x146cb54 | 0x146cb59 | 2 | 2 |
| 57 | 0x146cb5b | 0x146cb5b | 1 | 1 |
| 58 | 0x146cb5e | 0x146cb63 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 10 |
| `bVar2` | local | 5 |
| `bVar5` | local | 4 |
| `in_EAX` | local | 5 |
| `in_ECX` | local | 21 |
| `param_1` | param | 8 |
| `param_2` | param | 1 |
| `pbVar3` | local | 23 |
| `pbVar4` | local | 5 |
| `uVar6` | local | 6 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    parse_cmdline["parse_cmdline"]
    __setargv_caller["__setargv"]
    __setargv_caller --> parse_cmdline
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__setargv` | `—` | `0x146cb64` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146cbb8` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146cbe9` | __setargv | — | UNCONDITIONAL_CALL | Yes | Yes |
