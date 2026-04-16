# Function: `FUN_00593910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x593910` |
| **Signature** | `undefined FUN_00593910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 153

```mermaid
flowchart TD
    BB0["Block 0\n0x593910\n0x59391e"]
    BB1["Block 1\n0x593923\n0x593923"]
    BB2["Block 2\n0x593923\n0x593923"]
    BB3["Block 3\n0x593925\n0x593932"]
    BB4["Block 4\n0x593934\n0x59393f"]
    BB5["Block 5\n0x593941\n0x593943"]
    BB6["Block 6\n0x593945\n0x593949"]
    BB7["Block 7\n0x59394b\n0x593954"]
    BB8["Block 8\n0x593956\n0x59395a"]
    BB9["Block 9\n0x59395c\n0x59395c"]
    BB10["Block 10\n0x593960\n0x593966"]
    BB11["Block 11\n0x593968\n0x59396a"]
    BB12["Block 12\n0x59396c\n0x59396c"]
    BB13["Block 13\n0x593970\n0x593973"]
    BB14["Block 14\n0x593975\n0x59397d"]
    BB15["Block 15\n0x59397f\n0x59398a"]
    BB16["Block 16\n0x59398c\n0x593995"]
    BB17["Block 17\n0x593997\n0x593999"]
    BB18["Block 18\n0x59399b\n0x5939ab"]
    BB19["Block 19\n0x5939ad\n0x5939b1"]
    BB20["Block 20\n0x5939b3\n0x5939bc"]
    BB21["Block 21\n0x5939c0\n0x5939c5"]
    BB22["Block 22\n0x5939c7\n0x5939c9"]
    BB23["Block 23\n0x5939cb\n0x5939cb"]
    BB24["Block 24\n0x5939cf\n0x5939d2"]
    BB25["Block 25\n0x5939d4\n0x5939dc"]
    BB26["Block 26\n0x5939de\n0x5939e9"]
    BB27["Block 27\n0x5939eb\n0x5939f4"]
    BB28["Block 28\n0x5939f6\n0x5939f8"]
    BB29["Block 29\n0x5939fa\n0x593a03"]
    BB30["Block 30\n0x593a05\n0x593a0e"]
    BB31["Block 31\n0x593a10\n0x593a19"]
    BB32["Block 32\n0x593a20\n0x593a25"]
    BB33["Block 33\n0x593a27\n0x593a29"]
    BB34["Block 34\n0x593a2b\n0x593a2b"]
    BB35["Block 35\n0x593a2e\n0x593a32"]
    BB36["Block 36\n0x593a34\n0x593a3d"]
    BB37["Block 37\n0x593a3f\n0x593a4a"]
    BB38["Block 38\n0x593a4c\n0x593a4e"]
    BB39["Block 39\n0x593a50\n0x593a54"]
    BB40["Block 40\n0x593a56\n0x593a5f"]
    BB41["Block 41\n0x593a61\n0x593a65"]
    BB42["Block 42\n0x593a67\n0x593a6b"]
    BB43["Block 43\n0x593a70\n0x593a76"]
    BB44["Block 44\n0x593a78\n0x593a7a"]
    BB45["Block 45\n0x593a7c\n0x593a7c"]
    BB46["Block 46\n0x593a80\n0x593a83"]
    BB47["Block 47\n0x593a85\n0x593a8d"]
    BB48["Block 48\n0x593a8f\n0x593a9a"]
    BB49["Block 49\n0x593a9c\n0x593aa5"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB21
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB32
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB47
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB43
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 36 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x593910 | 0x59391e | 0 | 1 |
| 1 | 0x593923 | 0x593923 | 2 | 2 |
| 2 | 0x593923 | 0x593923 | 1 | 1 |
| 3 | 0x593925 | 0x593932 | 1 | 2 |
| 4 | 0x593934 | 0x59393f | 1 | 2 |
| 5 | 0x593941 | 0x593943 | 1 | 2 |
| 6 | 0x593945 | 0x593949 | 1 | 2 |
| 7 | 0x59394b | 0x593954 | 1 | 2 |
| 8 | 0x593956 | 0x59395a | 1 | 2 |
| 9 | 0x59395c | 0x59395c | 1 | 1 |
| 10 | 0x593960 | 0x593966 | 2 | 2 |
| 11 | 0x593968 | 0x59396a | 1 | 2 |
| 12 | 0x59396c | 0x59396c | 1 | 1 |
| 13 | 0x593970 | 0x593973 | 3 | 2 |
| 14 | 0x593975 | 0x59397d | 7 | 2 |
| 15 | 0x59397f | 0x59398a | 1 | 2 |
| 16 | 0x59398c | 0x593995 | 1 | 2 |
| 17 | 0x593997 | 0x593999 | 1 | 2 |
| 18 | 0x59399b | 0x5939ab | 1 | 2 |
| 19 | 0x5939ad | 0x5939b1 | 1 | 2 |
| 20 | 0x5939b3 | 0x5939bc | 1 | 1 |
| 21 | 0x5939c0 | 0x5939c5 | 2 | 2 |
| 22 | 0x5939c7 | 0x5939c9 | 1 | 2 |
| 23 | 0x5939cb | 0x5939cb | 1 | 1 |
| 24 | 0x5939cf | 0x5939d2 | 3 | 2 |
| 25 | 0x5939d4 | 0x5939dc | 7 | 2 |
| 26 | 0x5939de | 0x5939e9 | 1 | 2 |
| 27 | 0x5939eb | 0x5939f4 | 1 | 2 |
| 28 | 0x5939f6 | 0x5939f8 | 1 | 2 |
| 29 | 0x5939fa | 0x593a03 | 1 | 2 |
| 30 | 0x593a05 | 0x593a0e | 1 | 2 |
| 31 | 0x593a10 | 0x593a19 | 1 | 1 |
| 32 | 0x593a20 | 0x593a25 | 2 | 2 |
| 33 | 0x593a27 | 0x593a29 | 1 | 2 |
| 34 | 0x593a2b | 0x593a2b | 1 | 1 |
| 35 | 0x593a2e | 0x593a32 | 3 | 2 |
| 36 | 0x593a34 | 0x593a3d | 7 | 2 |
| 37 | 0x593a3f | 0x593a4a | 1 | 2 |
| 38 | 0x593a4c | 0x593a4e | 1 | 2 |
| 39 | 0x593a50 | 0x593a54 | 1 | 2 |
| 40 | 0x593a56 | 0x593a5f | 1 | 2 |
| 41 | 0x593a61 | 0x593a65 | 1 | 2 |
| 42 | 0x593a67 | 0x593a6b | 1 | 1 |
| 43 | 0x593a70 | 0x593a76 | 2 | 2 |
| 44 | 0x593a78 | 0x593a7a | 1 | 2 |
| 45 | 0x593a7c | 0x593a7c | 1 | 1 |
| 46 | 0x593a80 | 0x593a83 | 3 | 2 |
| 47 | 0x593a85 | 0x593a8d | 7 | 2 |
| 48 | 0x593a8f | 0x593a9a | 1 | 2 |
| 49 | 0x593a9c | 0x593aa5 | 1 | 2 |
| 50 | 0x593aa7 | 0x593aa9 | 1 | 2 |
| 51 | 0x593aab | 0x593abb | 1 | 2 |
| 52 | 0x593abd | 0x593ac1 | 1 | 2 |
| 53 | 0x593ac3 | 0x593acc | 1 | 1 |
| 54 | 0x593ad0 | 0x593ad5 | 2 | 2 |
| 55 | 0x593ad7 | 0x593ad9 | 1 | 2 |
| 56 | 0x593adb | 0x593adb | 1 | 1 |
| 57 | 0x593adf | 0x593ae2 | 3 | 2 |
| 58 | 0x593ae4 | 0x593aec | 7 | 2 |
| 59 | 0x593aee | 0x593af9 | 1 | 2 |
| 60 | 0x593afb | 0x593b04 | 1 | 2 |
| 61 | 0x593b06 | 0x593b08 | 1 | 2 |
| 62 | 0x593b0a | 0x593b13 | 1 | 2 |
| 63 | 0x593b15 | 0x593b1e | 1 | 2 |
| 64 | 0x593b20 | 0x593b29 | 1 | 1 |
| 65 | 0x593b30 | 0x593b35 | 2 | 2 |
| 66 | 0x593b37 | 0x593b39 | 1 | 2 |
| 67 | 0x593b3b | 0x593b3b | 1 | 1 |
| 68 | 0x593b3e | 0x593b42 | 3 | 2 |
| 69 | 0x593b44 | 0x593b4a | 7 | 1 |
| 70 | 0x593b50 | 0x593b5a | 2 | 2 |
| 71 | 0x593b5c | 0x593b62 | 1 | 2 |
| 72 | 0x593b64 | 0x593b76 | 1 | 2 |
| 73 | 0x593b78 | 0x593b7a | 1 | 2 |
| 74 | 0x593b7c | 0x593b85 | 1 | 2 |
| 75 | 0x593b87 | 0x593b90 | 1 | 2 |
| 76 | 0x593b92 | 0x593b94 | 1 | 2 |
| 77 | 0x593b96 | 0x593b9f | 1 | 1 |
| 78 | 0x593ba3 | 0x593ba7 | 2 | 2 |
| 79 | 0x593bb0 | 0x593bb6 | 2 | 2 |
| 80 | 0x593bb8 | 0x593bba | 1 | 2 |
| 81 | 0x593bbc | 0x593bbc | 1 | 1 |
| 82 | 0x593bc0 | 0x593bc3 | 3 | 2 |
| 83 | 0x593bc5 | 0x593bc9 | 2 | 2 |
| 84 | 0x593bcf | 0x593bd7 | 8 | 2 |
| 85 | 0x593bdd | 0x593be4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `cVar2` | local | 1 |
| `iStack_8` | local | 3 |
| `iVar4` | local | 25 |
| `iVar5` | local | 14 |
| `iVar6` | local | 11 |
| `iVar7` | local | 7 |
| `iVar9` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar3` | local | 6 |
| `puVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00593910["FUN_00593910"]
    FUN_00593bf0_caller["FUN_00593bf0"]
    FUN_00593bf0_caller --> FUN_00593910
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00593bf0` | `—` | `0x593bf0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593c18` | FUN_00593bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
