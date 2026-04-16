# Function: `FUN_004f2810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2810` |
| **Signature** | `undefined FUN_004f2810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2810\n0x4f2822"]
    BB1["Block 1\n0x4f2824\n0x4f2824"]
    BB2["Block 2\n0x4f2829\n0x4f282c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2810 | 0x4f2822 | 0 | 2 |
| 1 | 0x4f2824 | 0x4f2824 | 1 | 1 |
| 2 | 0x4f2829 | 0x4f282c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4dc2b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f2810["FUN_004f2810"]
    FUN_00503250_caller["FUN_00503250"]
    FUN_00503250_caller --> FUN_004f2810
    FUN_004e7770_caller["FUN_004e7770"]
    FUN_004e7770_caller --> FUN_004f2810
    FUN_00502720_caller["FUN_00502720"]
    FUN_00502720_caller --> FUN_004f2810
    FUN_005026b0_caller["FUN_005026b0"]
    FUN_005026b0_caller --> FUN_004f2810
    FUN_004dc2b0_callee["FUN_004dc2b0"]
    FUN_004f2810 -->|"call"| FUN_004dc2b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00503250` | `—` | `0x503250` |
| `FUN_004e7770` | `—` | `0x4e7770` |
| `FUN_00502720` | `—` | `0x502720` |
| `FUN_005026b0` | `—` | `0x5026b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dc2b0` | `—` | `0x4dc2b0` | `0x4f2824` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e7775` | FUN_004e7770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5026b9` | FUN_005026b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502728` | FUN_00502720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503259` | FUN_00503250 | — | UNCONDITIONAL_CALL | Yes | Yes |
