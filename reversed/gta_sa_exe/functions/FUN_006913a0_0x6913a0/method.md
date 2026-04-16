# Function: `FUN_006913a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6913a0` |
| **Signature** | `undefined FUN_006913a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6913a0\n0x6913a2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6913a0 | 0x6913a2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403c53, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006913a0["FUN_006913a0"]
    FUN_006917b0_caller["FUN_006917b0"]
    FUN_006917b0_caller --> FUN_006913a0
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_006913a0
    FUN_006929b0_caller["FUN_006929b0"]
    FUN_006929b0_caller --> FUN_006913a0
    FUN_00691990_caller["FUN_00691990"]
    FUN_00691990_caller --> FUN_006913a0
    FUN_0156b440_caller["FUN_0156b440"]
    FUN_0156b440_caller --> FUN_006913a0
    FUN_005e4390_caller["FUN_005e4390"]
    FUN_005e4390_caller --> FUN_006913a0
    FUN_00403c53_callee["FUN_00403c53"]
    FUN_006913a0 -->|"call"| FUN_00403c53_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006917b0` | `—` | `0x6917b0` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_006929b0` | `—` | `0x6929b0` |
| `FUN_00691990` | `—` | `0x691990` |
| `FUN_0156b440` | `—` | `0x156b440` |
| `FUN_005e4390` | `—` | `0x5e4390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403c53` | `—` | `0x403c53` | `0x6913a2` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e44bd` | FUN_005e4390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6158df` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692a5d` | FUN_006929b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6917d5` | FUN_006917b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661665` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691d14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692c42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6919a4` | FUN_00691990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b58f` | FUN_0156b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
