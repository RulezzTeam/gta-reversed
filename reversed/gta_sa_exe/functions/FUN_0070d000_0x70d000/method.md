# Function: `FUN_0070d000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70d000` |
| **Signature** | `undefined FUN_0070d000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x70d000\n0x70d049"]
    BB1["Block 1\n0x70d06d\n0x70d085"]
    BB2["Block 2\n0x70d04b\n0x70d06b"]
    BB3["Block 3\n0x70d08d\n0x70d093"]
    BB4["Block 4\n0x70d0b7\n0x70d0cf"]
    BB5["Block 5\n0x70d095\n0x70d0b5"]
    BB6["Block 6\n0x70d0d7\n0x70d0e5"]
    BB7["Block 7\n0x70d0f0\n0x70d0ff"]
    BB8["Block 8\n0x70d101\n0x70d117"]
    BB9["Block 9\n0x70d11b\n0x70d126"]
    BB10["Block 10\n0x70d128\n0x70d144"]
    BB11["Block 11\n0x70d148\n0x70d157"]
    BB12["Block 12\n0x70d159\n0x70d16f"]
    BB13["Block 13\n0x70d173\n0x70d17c"]
    BB14["Block 14\n0x70d17e\n0x70d198"]
    BB15["Block 15\n0x70d19c\n0x70d1a2"]
    BB16["Block 16\n0x70d1a8\n0x70d31b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70d000 | 0x70d049 | 0 | 2 |
| 1 | 0x70d06d | 0x70d085 | 1 | 1 |
| 2 | 0x70d04b | 0x70d06b | 1 | 1 |
| 3 | 0x70d08d | 0x70d093 | 2 | 2 |
| 4 | 0x70d0b7 | 0x70d0cf | 1 | 1 |
| 5 | 0x70d095 | 0x70d0b5 | 1 | 1 |
| 6 | 0x70d0d7 | 0x70d0e5 | 2 | 1 |
| 7 | 0x70d0f0 | 0x70d0ff | 2 | 2 |
| 8 | 0x70d101 | 0x70d117 | 1 | 1 |
| 9 | 0x70d11b | 0x70d126 | 2 | 2 |
| 10 | 0x70d128 | 0x70d144 | 1 | 1 |
| 11 | 0x70d148 | 0x70d157 | 2 | 2 |
| 12 | 0x70d159 | 0x70d16f | 1 | 1 |
| 13 | 0x70d173 | 0x70d17c | 2 | 2 |
| 14 | 0x70d17e | 0x70d198 | 1 | 1 |
| 15 | 0x70d19c | 0x70d1a2 | 2 | 2 |
| 16 | 0x70d1a8 | 0x70d31b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_20` | local | 9 |
| `afStack_30` | local | 7 |
| `afStack_40` | local | 7 |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 4 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | byte |
| parameter | param_5 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_12 | char |
| parameter | param_11 | undefined1 |
| parameter | param_13 | char |
| parameter | param_8 | byte |
| parameter | param_7 | byte |
| parameter | param_10 | undefined4 |
| parameter | param_9 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x734e90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070d000["FUN_0070d000"]
    FUN_0058d7d0_caller["FUN_0058d7d0"]
    FUN_0058d7d0_caller --> FUN_0070d000
    FUN_00713950_caller["FUN_00713950"]
    FUN_00713950_caller --> FUN_0070d000
    FUN_00725c00_caller["FUN_00725c00"]
    FUN_00725c00_caller --> FUN_0070d000
    FUN_0058e020_caller["FUN_0058e020"]
    FUN_0058e020_caller --> FUN_0070d000
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_0070d000 -->|"call"| FUN_00734e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058d7d0` | `—` | `0x58d7d0` |
| `FUN_00713950` | `—` | `0x713950` |
| `FUN_00725c00` | `—` | `0x725c00` |
| `FUN_0058e020` | `—` | `0x58e020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734e90` | `—` | `0x734e90` | `0x70d30e` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58e95b` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58e9ca` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58ea39` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58eaa8` | FUN_0058e020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58d8fd` | FUN_0058d7d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713b74` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713c4c` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713d02` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714011` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725d70` | FUN_00725c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
