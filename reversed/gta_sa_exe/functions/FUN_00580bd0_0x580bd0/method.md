# Function: `FUN_00580bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x580bd0` |
| **Signature** | `undefined FUN_00580bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x580bd0\n0x580be6"]
    BB1["Block 1\n0x580be8\n0x580bed"]
    BB2["Block 2\n0x580bef\n0x580bf6"]
    BB3["Block 3\n0x580bf8\n0x580bff"]
    BB4["Block 4\n0x580c01\n0x580c13"]
    BB5["Block 5\n0x580c15\n0x580c27"]
    BB6["Block 6\n0x580c29\n0x580c44"]
    BB7["Block 7\n0x580c46\n0x580c46"]
    BB8["Block 8\n0x580c4c\n0x580c62"]
    BB9["Block 9\n0x580c64\n0x580c64"]
    BB10["Block 10\n0x580c6b\n0x580c7e"]
    BB11["Block 11\n0x580c80\n0x580c8f"]
    BB12["Block 12\n0x580c91\n0x580ca0"]
    BB13["Block 13\n0x580ca2\n0x580ca7"]
    BB14["Block 14\n0x580ca9\n0x580cc4"]
    BB15["Block 15\n0x580cc6\n0x580cc8"]
    BB16["Block 16\n0x580cce\n0x580ce1"]
    BB17["Block 17\n0x580ce3\n0x580cf2"]
    BB18["Block 18\n0x580cf4\n0x580d03"]
    BB19["Block 19\n0x580d05\n0x580d0a"]
    BB20["Block 20\n0x580d0c\n0x580d30"]
    BB21["Block 21\n0x580d32\n0x580d34"]
    BB22["Block 22\n0x580d3a\n0x580d4d"]
    BB23["Block 23\n0x580d4f\n0x580d5e"]
    BB24["Block 24\n0x580d60\n0x580d6f"]
    BB25["Block 25\n0x580d71\n0x580d76"]
    BB26["Block 26\n0x580d78\n0x580d87"]
    BB27["Block 27\n0x580d89\n0x580d8b"]
    BB28["Block 28\n0x580d91\n0x580da4"]
    BB29["Block 29\n0x580da6\n0x580db5"]
    BB30["Block 30\n0x580df3\n0x580df6"]
    BB31["Block 31\n0x580db7\n0x580dc6"]
    BB32["Block 32\n0x580df3\n0x580df6"]
    BB33["Block 33\n0x580dc8\n0x580dcd"]
    BB34["Block 34\n0x580df3\n0x580df6"]
    BB35["Block 35\n0x580dcf\n0x580de9"]
    BB36["Block 36\n0x580deb\n0x580ded"]
    BB37["Block 37\n0x580df3\n0x580df6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB37
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB37
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x580bd0 | 0x580be6 | 0 | 2 |
| 1 | 0x580be8 | 0x580bed | 1 | 2 |
| 2 | 0x580bef | 0x580bf6 | 2 | 2 |
| 3 | 0x580bf8 | 0x580bff | 1 | 2 |
| 4 | 0x580c01 | 0x580c13 | 2 | 2 |
| 5 | 0x580c15 | 0x580c27 | 1 | 2 |
| 6 | 0x580c29 | 0x580c44 | 2 | 2 |
| 7 | 0x580c46 | 0x580c46 | 1 | 1 |
| 8 | 0x580c4c | 0x580c62 | 5 | 2 |
| 9 | 0x580c64 | 0x580c64 | 1 | 1 |
| 10 | 0x580c6b | 0x580c7e | 2 | 2 |
| 11 | 0x580c80 | 0x580c8f | 1 | 2 |
| 12 | 0x580c91 | 0x580ca0 | 1 | 2 |
| 13 | 0x580ca2 | 0x580ca7 | 1 | 2 |
| 14 | 0x580ca9 | 0x580cc4 | 2 | 2 |
| 15 | 0x580cc6 | 0x580cc8 | 1 | 1 |
| 16 | 0x580cce | 0x580ce1 | 5 | 2 |
| 17 | 0x580ce3 | 0x580cf2 | 1 | 2 |
| 18 | 0x580cf4 | 0x580d03 | 1 | 2 |
| 19 | 0x580d05 | 0x580d0a | 1 | 2 |
| 20 | 0x580d0c | 0x580d30 | 2 | 2 |
| 21 | 0x580d32 | 0x580d34 | 1 | 1 |
| 22 | 0x580d3a | 0x580d4d | 5 | 2 |
| 23 | 0x580d4f | 0x580d5e | 1 | 2 |
| 24 | 0x580d60 | 0x580d6f | 1 | 2 |
| 25 | 0x580d71 | 0x580d76 | 1 | 2 |
| 26 | 0x580d78 | 0x580d87 | 2 | 2 |
| 27 | 0x580d89 | 0x580d8b | 1 | 1 |
| 28 | 0x580d91 | 0x580da4 | 5 | 2 |
| 29 | 0x580da6 | 0x580db5 | 1 | 2 |
| 30 | 0x580df3 | 0x580df6 | 1 | 0 |
| 31 | 0x580db7 | 0x580dc6 | 1 | 2 |
| 32 | 0x580df3 | 0x580df6 | 1 | 0 |
| 33 | 0x580dc8 | 0x580dcd | 1 | 2 |
| 34 | 0x580df3 | 0x580df6 | 1 | 0 |
| 35 | 0x580dcf | 0x580de9 | 2 | 2 |
| 36 | 0x580deb | 0x580ded | 1 | 1 |
| 37 | 0x580df3 | 0x580df6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `iVar2` | local | 10 |
| `param_1` | param | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540950, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x540980, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5409b0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5409e0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00580bd0["FUN_00580bd0"]
    FUN_00582630_caller["FUN_00582630"]
    FUN_00582630_caller --> FUN_00580bd0
    FUN_005825d0_caller["FUN_005825d0"]
    FUN_005825d0_caller --> FUN_00580bd0
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580bd0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580bd0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580bd0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580bd0 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_00407271_callee["thunk_FUN_00407271"]
    FUN_00580bd0 -->|"call"| thunk_FUN_00407271_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580bd0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580bd0 -->|"call"| FUN_0053fb70_callee
    FUN_00540980_callee["FUN_00540980"]
    FUN_00580bd0 -->|"call"| FUN_00540980_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580bd0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580bd0 -->|"call"| FUN_0053fb70_callee
    FUN_005409b0_callee["FUN_005409b0"]
    FUN_00580bd0 -->|"call"| FUN_005409b0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580bd0 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580bd0 -->|"call"| FUN_0053fb70_callee
    FUN_005409e0_callee["FUN_005409e0"]
    FUN_00580bd0 -->|"call"| FUN_005409e0_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00580bd0 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00582630` | `—` | `0x582630` |
| `FUN_005825d0` | `—` | `0x5825d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580bd5` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580c03` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580c17` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580c6d` | No | No |  |
| `thunk_FUN_00407271` | `—` | `0x540950` | `0x580c77` | No | Yes | FUN_00407271 |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580c93` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580cd0` | No | No |  |
| `FUN_00540980` | `—` | `0x540980` | `0x580cda` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580cf6` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580d3c` | No | No |  |
| `FUN_005409b0` | `—` | `0x5409b0` | `0x580d46` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580d62` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580d93` | No | No |  |
| `FUN_005409e0` | `—` | `0x5409e0` | `0x580d9d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x580db9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x582717` | FUN_00582630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5825ee` | FUN_005825d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
