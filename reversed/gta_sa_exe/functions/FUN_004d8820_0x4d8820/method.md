# Function: `FUN_004d8820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8820` |
| **Signature** | `undefined FUN_004d8820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8820\n0x4d8834"]
    BB1["Block 1\n0x4d8836\n0x4d883c"]
    BB2["Block 2\n0x4d883e\n0x4d884b"]
    BB3["Block 3\n0x4d8850\n0x4d8861"]
    BB4["Block 4\n0x4d8865\n0x4d8866"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8820 | 0x4d8834 | 0 | 2 |
| 1 | 0x4d8836 | 0x4d883c | 1 | 2 |
| 2 | 0x4d883e | 0x4d884b | 1 | 1 |
| 3 | 0x4d8850 | 0x4d8861 | 2 | 2 |
| 4 | 0x4d8865 | 0x4d8866 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `puVar5` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |
| parameter | param_2 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8820["FUN_004d8820"]
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004d8820
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_004d8820
    None_callee[""]
    FUN_004d8820 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507759` | `—` | `0x507759` |
| `FUN_004f0000` | `—` | `0x4f0000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d8854` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f00f5` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5077a6` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
