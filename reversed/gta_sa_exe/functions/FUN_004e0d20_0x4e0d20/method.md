# Function: `FUN_004e0d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0d20` |
| **Signature** | `undefined FUN_004e0d20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0d20\n0x4e0d41"]
    BB1["Block 1\n0x4e0d43\n0x4e0d55"]
    BB2["Block 2\n0x4e0d6c\n0x4e0d76"]
    BB3["Block 3\n0x4e0d94\n0x4e0d9e"]
    BB4["Block 4\n0x4e0d78\n0x4e0d92"]
    BB5["Block 5\n0x4e0da1\n0x4e0db7"]
    BB6["Block 6\n0x4e0dce\n0x4e0dd4"]
    BB7["Block 7\n0x4e0db9\n0x4e0dcc"]
    BB8["Block 8\n0x4e0dda\n0x4e0e05"]
    BB9["Block 9\n0x4e0e2e\n0x4e0e2e"]
    BB10["Block 10\n0x4e0e07\n0x4e0e2c"]
    BB11["Block 11\n0x4e0e30\n0x4e0e50"]
    BB12["Block 12\n0x4e0e52\n0x4e0e54"]
    BB13["Block 13\n0x4e0e66\n0x4e0e66"]
    BB14["Block 14\n0x4e0e68\n0x4e0e7a"]
    BB15["Block 15\n0x4e0e56\n0x4e0e5e"]
    BB16["Block 16\n0x4e0d57\n0x4e0d69"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0d20 | 0x4e0d41 | 0 | 2 |
| 1 | 0x4e0d43 | 0x4e0d55 | 1 | 2 |
| 2 | 0x4e0d6c | 0x4e0d76 | 1 | 2 |
| 3 | 0x4e0d94 | 0x4e0d9e | 1 | 1 |
| 4 | 0x4e0d78 | 0x4e0d92 | 1 | 1 |
| 5 | 0x4e0da1 | 0x4e0db7 | 2 | 2 |
| 6 | 0x4e0dce | 0x4e0dd4 | 1 | 1 |
| 7 | 0x4e0db9 | 0x4e0dcc | 1 | 1 |
| 8 | 0x4e0dda | 0x4e0e05 | 2 | 2 |
| 9 | 0x4e0e2e | 0x4e0e2e | 1 | 1 |
| 10 | 0x4e0e07 | 0x4e0e2c | 1 | 1 |
| 11 | 0x4e0e30 | 0x4e0e50 | 2 | 2 |
| 12 | 0x4e0e52 | 0x4e0e54 | 1 | 2 |
| 13 | 0x4e0e66 | 0x4e0e66 | 1 | 1 |
| 14 | 0x4e0e68 | 0x4e0e7a | 2 | 0 |
| 15 | 0x4e0e56 | 0x4e0e5e | 1 | 0 |
| 16 | 0x4e0d57 | 0x4e0d69 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |
| `lpString1` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 18 |
| `pvStack_c` | local | 18 |
| `pvVar5` | local | 6 |
| `uStack_4` | local | 19 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8580dc, 8) |
| call_arg | callee: (ram, 0x8580dc, 8) |
| call_arg | callee: (ram, 0x8580dc, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x8580d4, 8) |
| call_arg | callee: (ram, 0x8580d8, 8) |
| call_arg | callee: (ram, 0x8580d4, 8) |
| call_arg | callee: (ram, 0x8580d8, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4dc620, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x4dc2b0, 8) |
| call_arg | callee: (ram, 0x4dc490, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e0d20["FUN_004e0d20"]
    FUN_004f1290_caller["FUN_004f1290"]
    FUN_004f1290_caller --> FUN_004e0d20
    None_callee[""]
    FUN_004e0d20 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0d20 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0d20 -->|"call"| None_callee
    operator_new_callee["operator_new"]
    FUN_004e0d20 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_004e0d20 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0d20 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0d20 -->|"call"| None_callee
    None_callee[""]
    FUN_004e0d20 -->|"call"| None_callee
    operator_new_callee["operator_new"]
    FUN_004e0d20 -->|"call"| operator_new_callee
    FUN_004dc620_callee["FUN_004dc620"]
    FUN_004e0d20 -->|"call"| FUN_004dc620_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_004e0d20 -->|"call"| FUN_005387d0_callee
    FUN_004dc2b0_callee["FUN_004dc2b0"]
    FUN_004e0d20 -->|"call"| FUN_004dc2b0_callee
    FUN_004dc490_callee["FUN_004dc490"]
    FUN_004e0d20 -->|"call"| FUN_004dc490_callee
    _free_callee["_free"]
    FUN_004e0d20 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f1290` | `—` | `0x4f1290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580dc` | `—` | `0x8580dc` | `0x4e0d84` | No | No |  |
| `0x8580dc` | `—` | `0x8580dc` | `0x4e0d8c` | No | No |  |
| `0x8580dc` | `—` | `0x8580dc` | `0x4e0d98` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4e0da2` | No | No |  |
| `0x8580d4` | `—` | `0x8580d4` | `0x4e0dbe` | No | No |  |
| `0x8580d8` | `—` | `0x8580d8` | `0x4e0dca` | No | No |  |
| `0x8580d4` | `—` | `0x8580d4` | `0x4e0dd4` | No | No |  |
| `0x8580d8` | `—` | `0x8580d8` | `0x4e0deb` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4e0def` | No | No |  |
| `FUN_004dc620` | `—` | `0x4dc620` | `0x4e0e25` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x4e0e3d` | No | No |  |
| `FUN_004dc2b0` | `—` | `0x4dc2b0` | `0x4e0e47` | No | No |  |
| `FUN_004dc490` | `—` | `0x4dc490` | `0x4e0e58` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4e0e5e` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f138b` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f142c` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
