# Function: `FUN_006bf230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf230` |
| **Signature** | `undefined FUN_006bf230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf230\n0x6bf2b9"]
    BB1["Block 1\n0x6bf2bb\n0x6bf2c0"]
    BB2["Block 2\n0x6bf2c3\n0x6bf3d7"]
    BB3["Block 3\n0x6bf3de\n0x6bf3de"]
    BB4["Block 4\n0x6bf3d9\n0x6bf3dc"]
    BB5["Block 5\n0x6bf3e1\n0x6bf3fb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf230 | 0x6bf2b9 | 0 | 2 |
| 1 | 0x6bf2bb | 0x6bf2c0 | 1 | 1 |
| 2 | 0x6bf2c3 | 0x6bf3d7 | 2 | 2 |
| 3 | 0x6bf3de | 0x6bf3de | 1 | 1 |
| 4 | 0x6bf3d9 | 0x6bf3dc | 1 | 1 |
| 5 | 0x6bf3e1 | 0x6bf3fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_1c` | local | 4 |
| `fStack_20` | local | 4 |
| `fStack_24` | local | 4 |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar1` | local | 4 |
| `fVar2` | local | 4 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 3 |
| `fVar7` | local | 3 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 2 |
| `param_7` | param | 2 |
| `pfVar9` | local | 3 |
| `uStack_10` | local | 4 |
| `uStack_14` | local | 4 |
| `uStack_18` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float * |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_7 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006bf230["FUN_006bf230"]
    FUN_0064fc10_caller["FUN_0064fc10"]
    FUN_0064fc10_caller --> FUN_006bf230
    FUN_0064e740_caller["FUN_0064e740"]
    FUN_0064e740_caller --> FUN_006bf230
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006bf230 -->|"call"| FUN_0059c730_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_006bf230 -->|"call"| FUN_0059c730_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006bf230 -->|"call"| FUN_00535300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064fc10` | `—` | `0x64fc10` |
| `FUN_0064e740` | `—` | `0x64e740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6bf25f` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x6bf275` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6bf2a1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64ebb3` | FUN_0064e740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65007c` | FUN_0064fc10 | — | UNCONDITIONAL_CALL | Yes | Yes |
