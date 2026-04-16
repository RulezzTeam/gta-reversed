# Function: `FUN_0069c850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69c850` |
| **Signature** | `undefined FUN_0069c850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x69c850\n0x69c863"]
    BB1["Block 1\n0x69c868\n0x69c868"]
    BB2["Block 2\n0x69c86a\n0x69c874"]
    BB3["Block 3\n0x69c878\n0x69c878"]
    BB4["Block 4\n0x69c87a\n0x69c898"]
    BB5["Block 5\n0x69c8a0\n0x69c8ae"]
    BB6["Block 6\n0x69c8b4\n0x69c8bd"]
    BB7["Block 7\n0x69c8bf\n0x69c8c8"]
    BB8["Block 8\n0x69c8ca\n0x69c8cc"]
    BB9["Block 9\n0x69c8d0\n0x69c8de"]
    BB10["Block 10\n0x69c8e0\n0x69c8e9"]
    BB11["Block 11\n0x69c8eb\n0x69c8f3"]
    BB12["Block 12\n0x69c8f5\n0x69c8f5"]
    BB13["Block 13\n0x69c8f8\n0x69c8fd"]
    BB14["Block 14\n0x69c904\n0x69c904"]
    BB15["Block 15\n0x69c8ff\n0x69c902"]
    BB16["Block 16\n0x69c907\n0x69c932"]
    BB17["Block 17\n0x69c934\n0x69c938"]
    BB18["Block 18\n0x69c93a\n0x69c93e"]
    BB19["Block 19\n0x69c944\n0x69c949"]
    BB20["Block 20\n0x69c950\n0x69c95e"]
    BB21["Block 21\n0x69c962\n0x69c96a"]
    BB22["Block 22\n0x69c96c\n0x69c973"]
    BB23["Block 23\n0x69c975\n0x69c97c"]
    BB24["Block 24\n0x69c97e\n0x69c984"]
    BB25["Block 25\n0x69c989\n0x69c991"]
    BB26["Block 26\n0x69c993\n0x69c99a"]
    BB27["Block 27\n0x69c99f\n0x69c9a7"]
    BB28["Block 28\n0x69c9a9\n0x69c9b0"]
    BB29["Block 29\n0x69c9b5\n0x69c9bd"]
    BB30["Block 30\n0x69c9bf\n0x69c9c6"]
    BB31["Block 31\n0x69c9cb\n0x69c9d3"]
    BB32["Block 32\n0x69c9d5\n0x69c9dc"]
    BB33["Block 33\n0x69c9e1\n0x69c9e9"]
    BB34["Block 34\n0x69c9eb\n0x69c9f2"]
    BB35["Block 35\n0x69c9f7\n0x69c9ff"]
    BB36["Block 36\n0x69ca01\n0x69ca08"]
    BB37["Block 37\n0x69ca0d\n0x69ca14"]
    BB38["Block 38\n0x69ca1a\n0x69ca1e"]
    BB39["Block 39\n0x69ca20\n0x69ca22"]
    BB40["Block 40\n0x69ca24\n0x69ca36"]
    BB41["Block 41\n0x69ca40\n0x69ca53"]
    BB42["Block 42\n0x69ca55\n0x69ca66"]
    BB43["Block 43\n0x69ca69\n0x69ca6a"]
    BB44["Block 44\n0x69ca70\n0x69ca7f"]
    BB45["Block 45\n0x69ca81\n0x69ca8a"]
    BB46["Block 46\n0x69ca8c\n0x69ca8e"]
    BB47["Block 47\n0x69ca90\n0x69ca9c"]
    BB48["Block 48\n0x69ca9e\n0x69caa7"]
    BB49["Block 49\n0x69caba\n0x69cabc"]
    BB1 -->|"branch false"| BB2
    BB3 -->|"branch false"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB9
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB5
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB21
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB41
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB20
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 9 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69c850 | 0x69c863 | 0 | 1 |
| 1 | 0x69c868 | 0x69c868 | 2 | 2 |
| 2 | 0x69c86a | 0x69c874 | 1 | 1 |
| 3 | 0x69c878 | 0x69c878 | 2 | 2 |
| 4 | 0x69c87a | 0x69c898 | 1 | 1 |
| 5 | 0x69c8a0 | 0x69c8ae | 2 | 2 |
| 6 | 0x69c8b4 | 0x69c8bd | 1 | 2 |
| 7 | 0x69c8bf | 0x69c8c8 | 1 | 2 |
| 8 | 0x69c8ca | 0x69c8cc | 1 | 1 |
| 9 | 0x69c8d0 | 0x69c8de | 2 | 2 |
| 10 | 0x69c8e0 | 0x69c8e9 | 1 | 2 |
| 11 | 0x69c8eb | 0x69c8f3 | 1 | 2 |
| 12 | 0x69c8f5 | 0x69c8f5 | 1 | 1 |
| 13 | 0x69c8f8 | 0x69c8fd | 2 | 2 |
| 14 | 0x69c904 | 0x69c904 | 1 | 1 |
| 15 | 0x69c8ff | 0x69c902 | 1 | 1 |
| 16 | 0x69c907 | 0x69c932 | 2 | 1 |
| 17 | 0x69c934 | 0x69c938 | 3 | 2 |
| 18 | 0x69c93a | 0x69c93e | 4 | 2 |
| 19 | 0x69c944 | 0x69c949 | 1 | 1 |
| 20 | 0x69c950 | 0x69c95e | 2 | 1 |
| 21 | 0x69c962 | 0x69c96a | 2 | 2 |
| 22 | 0x69c96c | 0x69c973 | 1 | 1 |
| 23 | 0x69c975 | 0x69c97c | 2 | 2 |
| 24 | 0x69c97e | 0x69c984 | 1 | 1 |
| 25 | 0x69c989 | 0x69c991 | 2 | 2 |
| 26 | 0x69c993 | 0x69c99a | 1 | 1 |
| 27 | 0x69c99f | 0x69c9a7 | 2 | 2 |
| 28 | 0x69c9a9 | 0x69c9b0 | 1 | 1 |
| 29 | 0x69c9b5 | 0x69c9bd | 2 | 2 |
| 30 | 0x69c9bf | 0x69c9c6 | 1 | 1 |
| 31 | 0x69c9cb | 0x69c9d3 | 2 | 2 |
| 32 | 0x69c9d5 | 0x69c9dc | 1 | 1 |
| 33 | 0x69c9e1 | 0x69c9e9 | 2 | 2 |
| 34 | 0x69c9eb | 0x69c9f2 | 1 | 1 |
| 35 | 0x69c9f7 | 0x69c9ff | 2 | 2 |
| 36 | 0x69ca01 | 0x69ca08 | 1 | 1 |
| 37 | 0x69ca0d | 0x69ca14 | 2 | 2 |
| 38 | 0x69ca1a | 0x69ca1e | 1 | 2 |
| 39 | 0x69ca20 | 0x69ca22 | 1 | 2 |
| 40 | 0x69ca24 | 0x69ca36 | 1 | 1 |
| 41 | 0x69ca40 | 0x69ca53 | 2 | 2 |
| 42 | 0x69ca55 | 0x69ca66 | 1 | 1 |
| 43 | 0x69ca69 | 0x69ca6a | 3 | 2 |
| 44 | 0x69ca70 | 0x69ca7f | 1 | 2 |
| 45 | 0x69ca81 | 0x69ca8a | 1 | 2 |
| 46 | 0x69ca8c | 0x69ca8e | 2 | 1 |
| 47 | 0x69ca90 | 0x69ca9c | 2 | 2 |
| 48 | 0x69ca9e | 0x69caa7 | 1 | 2 |
| 49 | 0x69caba | 0x69cabc | 2 | 1 |
| 50 | 0x69cac0 | 0x69cacc | 2 | 2 |
| 51 | 0x69cace | 0x69cad9 | 1 | 2 |
| 52 | 0x69cadb | 0x69cadb | 1 | 1 |
| 53 | 0x69cade | 0x69cae2 | 3 | 2 |
| 54 | 0x69cae4 | 0x69caee | 1 | 0 |
| 55 | 0x69caa9 | 0x69caad | 2 | 2 |
| 56 | 0x69caaf | 0x69cab9 | 1 | 0 |
| 57 | 0x69c878 | 0x69c878 | 1 | 1 |
| 58 | 0x69c868 | 0x69c868 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 5 |
| `fVar1` | local | 18 |
| `iVar10` | local | 10 |
| `iVar3` | local | 33 |
| `iVar4` | local | 19 |
| `iVar8` | local | 15 |
| `param_3` | param | 1 |
| `pfVar5` | local | 6 |
| `pfVar6` | local | 12 |
| `puVar9` | local | 3 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069c850["FUN_0069c850"]
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> FUN_0069c850
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_0069c850
    FUN_0069d170_caller["FUN_0069d170"]
    FUN_0069d170_caller --> FUN_0069c850
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0069c850 -->|"call"| FUN_005f69b0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_0069c850 -->|"call"| FUN_005e0170_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0069c850 -->|"call"| FUN_005df8f0_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0069c850 -->|"call"| FUN_005f69b0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_0069c850 -->|"call"| FUN_005e0170_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0069c850 -->|"call"| FUN_005f69b0_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_0069c850 -->|"call"| FUN_005f69a0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_0069c850 -->|"call"| FUN_005e0170_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0069c850 -->|"call"| FUN_005f69b0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_0069c850 -->|"call"| FUN_005e0170_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0069c850 -->|"call"| FUN_005f69b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_0069d170` | `—` | `0x69d170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69c8a5` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x69c8b6` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x69c8c1` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69c8d5` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x69c8e2` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69ca5a` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x69ca76` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x69ca83` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69ca93` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x69caa0` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x69cac5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69ccec` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d227` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d51f` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
