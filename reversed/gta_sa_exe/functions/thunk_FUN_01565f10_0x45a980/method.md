# Function: `thunk_FUN_01565f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a980` |
| **Signature** | `undefined thunk_FUN_01565f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565f10` @ `0x1565f10` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x45a980\n0x1565f1e"]
    BB1["Block 1\n0x1565f20\n0x1565f29"]
    BB2["Block 2\n0x1565f2c\n0x1565f2e"]
    BB3["Block 3\n0x1565f30\n0x1565f36"]
    BB4["Block 4\n0x1565f38\n0x1565f38"]
    BB5["Block 5\n0x1565f3a\n0x1565f3a"]
    BB6["Block 6\n0x1565f3c\n0x1565f44"]
    BB7["Block 7\n0x1565f4a\n0x1565f52"]
    BB8["Block 8\n0x1565f9e\n0x1565f9f"]
    BB9["Block 9\n0x1565f54\n0x1565f5c"]
    BB10["Block 10\n0x1565fa1\n0x1565fa4"]
    BB11["Block 11\n0x1565f5e\n0x1565f66"]
    BB12["Block 12\n0x1565fa6\n0x1565fa9"]
    BB13["Block 13\n0x1565f68\n0x1565f70"]
    BB14["Block 14\n0x1565fab\n0x1565fae"]
    BB15["Block 15\n0x1565f72\n0x1565f7a"]
    BB16["Block 16\n0x1565fb0\n0x1565fb3"]
    BB17["Block 17\n0x1565f7c\n0x1565f84"]
    BB18["Block 18\n0x1565fb5\n0x1565fb8"]
    BB19["Block 19\n0x1565f86\n0x1565f8e"]
    BB20["Block 20\n0x1565fba\n0x1565fd9"]
    BB21["Block 21\n0x1565f90\n0x1565f96"]
    BB22["Block 22\n0x1565fda\n0x156605b"]
    BB23["Block 23\n0x156605d\n0x1566069"]
    BB24["Block 24\n0x1566070\n0x1566070"]
    BB25["Block 25\n0x156606b\n0x156606e"]
    BB26["Block 26\n0x1566073\n0x156609d"]
    BB27["Block 27\n0x156609e\n0x15660b9"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB22
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB22
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB22
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB22
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB6
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45a980 | 0x1565f1e | 0 | 2 |
| 1 | 0x1565f20 | 0x1565f29 | 1 | 1 |
| 2 | 0x1565f2c | 0x1565f2e | 2 | 2 |
| 3 | 0x1565f30 | 0x1565f36 | 1 | 2 |
| 4 | 0x1565f38 | 0x1565f38 | 2 | 1 |
| 5 | 0x1565f3a | 0x1565f3a | 2 | 1 |
| 6 | 0x1565f3c | 0x1565f44 | 2 | 2 |
| 7 | 0x1565f4a | 0x1565f52 | 1 | 2 |
| 8 | 0x1565f9e | 0x1565f9f | 1 | 1 |
| 9 | 0x1565f54 | 0x1565f5c | 1 | 2 |
| 10 | 0x1565fa1 | 0x1565fa4 | 1 | 1 |
| 11 | 0x1565f5e | 0x1565f66 | 1 | 2 |
| 12 | 0x1565fa6 | 0x1565fa9 | 1 | 1 |
| 13 | 0x1565f68 | 0x1565f70 | 1 | 2 |
| 14 | 0x1565fab | 0x1565fae | 1 | 1 |
| 15 | 0x1565f72 | 0x1565f7a | 1 | 2 |
| 16 | 0x1565fb0 | 0x1565fb3 | 1 | 1 |
| 17 | 0x1565f7c | 0x1565f84 | 1 | 2 |
| 18 | 0x1565fb5 | 0x1565fb8 | 1 | 1 |
| 19 | 0x1565f86 | 0x1565f8e | 1 | 2 |
| 20 | 0x1565fba | 0x1565fd9 | 1 | 1 |
| 21 | 0x1565f90 | 0x1565f96 | 1 | 2 |
| 22 | 0x1565fda | 0x156605b | 9 | 2 |
| 23 | 0x156605d | 0x1566069 | 1 | 2 |
| 24 | 0x1566070 | 0x1566070 | 1 | 1 |
| 25 | 0x156606b | 0x156606e | 1 | 1 |
| 26 | 0x1566073 | 0x156609d | 2 | 0 |
| 27 | 0x156609e | 0x15660b9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar5` | local | 11 |
| `iVar6` | local | 4 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piStack_14` | local | 12 |
| `piVar4` | local | 4 |
| `puVar1` | local | 1 |
| `puVar3` | local | 3 |
| `uStack_18` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined1 |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000116, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x45a1e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565f10["thunk_FUN_01565f10"]
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01565f10 -->|"call"| FUN_00cb73e0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    thunk_FUN_01565f10 -->|"call"| FUN_00571b70_callee
    FUN_0045a1e0_callee["FUN_0045a1e0"]
    thunk_FUN_01565f10 -->|"call"| FUN_0045a1e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x1565fd0` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x1565fea` | No | No |  |
| `FUN_0045a1e0` | `—` | `0x45a1e0` | `0x1566089` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x498e9e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471496` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490fd7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565f10` | FUN_01565f10 | thunk_FUN_01565f10 | — | UNCONDITIONAL_JUMP | No | Yes |
