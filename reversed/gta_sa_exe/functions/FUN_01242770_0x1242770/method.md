# Function: `FUN_01242770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1242770` |
| **Signature** | `undefined FUN_01242770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1242770\n0x124279e"]
    BB1["Block 1\n0x12427b9\n0x1242842"]
    BB2["Block 2\n0x12427a0\n0x12427b4"]
    BB3["Block 3\n0x1242845\n0x1242852"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1242770 | 0x124279e | 0 | 2 |
| 1 | 0x12427b9 | 0x1242842 | 1 | 1 |
| 2 | 0x12427a0 | 0x12427b4 | 1 | 1 |
| 3 | 0x1242845 | 0x1242852 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_8` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_c` | local | 10 |
| `pvStack_10` | local | 11 |
| `uStack_14` | local | 5 |
| `uVar2` | local | 4 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12428e0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1242860, 8) |
| call_arg | callee: (ram, 0x12428a0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| call_arg | callee: (ram, 0x1291a10, 8) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| call_arg | callee: (ram, 0xe38e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01242770["FUN_01242770"]
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_01242770
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_01242770
    FUN_012428e0_callee["FUN_012428e0"]
    FUN_01242770 -->|"call"| FUN_012428e0_callee
    None_callee[""]
    FUN_01242770 --->|"indirect"| None_callee
    FUN_01242860_callee["FUN_01242860"]
    FUN_01242770 -->|"call"| FUN_01242860_callee
    FUN_012428a0_callee["FUN_012428a0"]
    FUN_01242770 -->|"call"| FUN_012428a0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01242770 -->|"call"| FUN_012431c0_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01242770 -->|"call"| FUN_012431c0_callee
    FUN_01291a10_callee["FUN_01291a10"]
    FUN_01242770 -->|"call"| FUN_01291a10_callee
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_01242770 -->|"call"| FUN_00e38e40_callee
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_01242770 -->|"call"| FUN_00e38e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242050` | `—` | `0x1242050` |
| `FUN_01242300` | `—` | `0x1242300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012428e0` | `—` | `0x12428e0` | `0x1242794` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x12427ad` | Yes | No |  |
| `FUN_01242860` | `—` | `0x1242860` | `0x12427c0` | No | No |  |
| `FUN_012428a0` | `—` | `0x12428a0` | `0x12427df` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x1242800` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x124280c` | No | No |  |
| `FUN_01291a10` | `—` | `0x1291a10` | `0x124281f` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x124282e` | No | No |  |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x124283d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12420d5` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12423ab` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
