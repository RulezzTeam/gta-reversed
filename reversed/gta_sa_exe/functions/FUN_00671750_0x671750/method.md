# Function: `FUN_00671750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671750` |
| **Signature** | `undefined FUN_00671750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x671750\n0x671761"]
    BB1["Block 1\n0x671763\n0x671772"]
    BB2["Block 2\n0x671774\n0x671780"]
    BB3["Block 3\n0x671782\n0x67178e"]
    BB4["Block 4\n0x671790\n0x67179c"]
    BB5["Block 5\n0x6717f9\n0x6717fc"]
    BB6["Block 6\n0x67179e\n0x6717cb"]
    BB7["Block 7\n0x6717cd\n0x6717df"]
    BB8["Block 8\n0x6717e2\n0x6717fc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671750 | 0x671761 | 0 | 2 |
| 1 | 0x671763 | 0x671772 | 1 | 2 |
| 2 | 0x671774 | 0x671780 | 1 | 2 |
| 3 | 0x671782 | 0x67178e | 1 | 2 |
| 4 | 0x671790 | 0x67179c | 1 | 2 |
| 5 | 0x6717f9 | 0x6717fc | 1 | 0 |
| 6 | 0x67179e | 0x6717cb | 5 | 2 |
| 7 | 0x6717cd | 0x6717df | 1 | 1 |
| 8 | 0x6717e2 | 0x6717fc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | float |
| parameter | param_1 | undefined4 |
| parameter | param_6 | char |
| parameter | param_4 | float |
| parameter | param_5 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x509760, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x66efa0, 8) |
| call_arg | callee: (ram, 0x6699e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00671750["FUN_00671750"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_00671750
    FUN_00671800_caller["FUN_00671800"]
    FUN_00671800_caller --> FUN_00671750
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_00671750
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_00671750
    FUN_00665760_caller["FUN_00665760"]
    FUN_00665760_caller --> FUN_00671750
    FUN_006718d0_caller["FUN_006718d0"]
    FUN_006718d0_caller --> FUN_00671750
    FUN_00509760_callee["FUN_00509760"]
    FUN_00671750 -->|"call"| FUN_00509760_callee
    FUN_0066efa0_callee["FUN_0066efa0"]
    FUN_00671750 -->|"call"| FUN_0066efa0_callee
    FUN_006699e0_callee["FUN_006699e0"]
    FUN_00671750 -->|"call"| FUN_006699e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_00671800` | `—` | `0x671800` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_006718d0` | `—` | `0x6718d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00509760` | `—` | `0x509760` | `0x671768` | No | No |  |
| `FUN_0066efa0` | `—` | `0x66efa0` | `0x6717e9` | No | No |  |
| `FUN_006699e0` | `—` | `0x6699e0` | `0x6717f0` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46fcf2` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496c52` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665c52` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671866` | FUN_00671800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671a58` | FUN_006718d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673a32` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
