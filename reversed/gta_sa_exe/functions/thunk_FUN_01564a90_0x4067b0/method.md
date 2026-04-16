# Function: `thunk_FUN_01564a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4067b0` |
| **Signature** | `undefined thunk_FUN_01564a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564a90` @ `0x1564a90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4067b0\n0x1564a92"]
    BB1["Block 1\n0x1564a94\n0x1564a9d"]
    BB2["Block 2\n0x1564aa3\n0x1564aac"]
    BB3["Block 3\n0x1564afa\n0x1564afb"]
    BB4["Block 4\n0x1564aae\n0x1564ab7"]
    BB5["Block 5\n0x1564afd\n0x1564b00"]
    BB6["Block 6\n0x1564ab9\n0x1564ac2"]
    BB7["Block 7\n0x1564b02\n0x1564b05"]
    BB8["Block 8\n0x1564ac4\n0x1564acd"]
    BB9["Block 9\n0x1564b07\n0x1564b0a"]
    BB10["Block 10\n0x1564acf\n0x1564ad8"]
    BB11["Block 11\n0x1564b0c\n0x1564b0f"]
    BB12["Block 12\n0x1564ada\n0x1564ae3"]
    BB13["Block 13\n0x1564b11\n0x1564b14"]
    BB14["Block 14\n0x1564ae5\n0x1564aee"]
    BB15["Block 15\n0x1564b16\n0x1564b30"]
    BB16["Block 16\n0x1564af0\n0x1564af6"]
    BB17["Block 17\n0x1564b31\n0x1564b78"]
    BB18["Block 18\n0x1564b7a\n0x1564b7e"]
    BB19["Block 19\n0x1564b7f\n0x1564b8a"]
    BB20["Block 20\n0x1564b90\n0x1564b98"]
    BB21["Block 21\n0x1564b9a\n0x1564ba1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB1
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4067b0 | 0x1564a92 | 0 | 1 |
| 1 | 0x1564a94 | 0x1564a9d | 2 | 2 |
| 2 | 0x1564aa3 | 0x1564aac | 1 | 2 |
| 3 | 0x1564afa | 0x1564afb | 1 | 1 |
| 4 | 0x1564aae | 0x1564ab7 | 1 | 2 |
| 5 | 0x1564afd | 0x1564b00 | 1 | 1 |
| 6 | 0x1564ab9 | 0x1564ac2 | 1 | 2 |
| 7 | 0x1564b02 | 0x1564b05 | 1 | 1 |
| 8 | 0x1564ac4 | 0x1564acd | 1 | 2 |
| 9 | 0x1564b07 | 0x1564b0a | 1 | 1 |
| 10 | 0x1564acf | 0x1564ad8 | 1 | 2 |
| 11 | 0x1564b0c | 0x1564b0f | 1 | 1 |
| 12 | 0x1564ada | 0x1564ae3 | 1 | 2 |
| 13 | 0x1564b11 | 0x1564b14 | 1 | 1 |
| 14 | 0x1564ae5 | 0x1564aee | 1 | 2 |
| 15 | 0x1564b16 | 0x1564b30 | 1 | 1 |
| 16 | 0x1564af0 | 0x1564af6 | 1 | 2 |
| 17 | 0x1564b31 | 0x1564b78 | 9 | 2 |
| 18 | 0x1564b7a | 0x1564b7e | 1 | 0 |
| 19 | 0x1564b7f | 0x1564b8a | 1 | 1 |
| 20 | 0x1564b90 | 0x1564b98 | 2 | 2 |
| 21 | 0x1564b9a | 0x1564ba1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 11 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `param_1` | param | 3 |
| `uStack_10` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (ram, 0x85809c, 8) |
| call_arg | callee: (ram, 0x1141980, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01564a90["thunk_FUN_01564a90"]
    FUN_004dfc70_caller["FUN_004dfc70"]
    FUN_004dfc70_caller --> thunk_FUN_01564a90
    FUN_004083c0_caller["FUN_004083c0"]
    FUN_004083c0_caller --> thunk_FUN_01564a90
    FUN_01567b90_caller["FUN_01567b90"]
    FUN_01567b90_caller --> thunk_FUN_01564a90
    FUN_00406b70_caller["FUN_00406b70"]
    FUN_00406b70_caller --> thunk_FUN_01564a90
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01564a90 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_01564a90 -->|"call"| None_callee
    FUN_01141980_callee["FUN_01141980"]
    thunk_FUN_01564a90 -->|"call"| FUN_01141980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dfc70` | `—` | `0x4dfc70` |
| `FUN_004083c0` | `—` | `0x4083c0` |
| `FUN_01567b90` | `—` | `0x1567b90` |
| `FUN_00406b70` | `—` | `0x406b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x1564b2b` | No | No |  |
| `0x85809c` | `—` | `0x85809c` | `0x1564b33` | No | No |  |
| `FUN_01141980` | `—` | `0x1141980` | `0x1564b6c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4dfd9d` | FUN_004dfc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1567bcf` | FUN_01567b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408451` | FUN_004083c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408491` | FUN_004083c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406c34` | FUN_00406b70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564a90` | FUN_01564a90 | thunk_FUN_01564a90 | — | UNCONDITIONAL_JUMP | No | Yes |
