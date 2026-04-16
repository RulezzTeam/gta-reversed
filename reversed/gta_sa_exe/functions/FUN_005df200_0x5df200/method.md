# Function: `FUN_005df200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df200` |
| **Signature** | `undefined FUN_005df200(void)` |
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
    BB0["Block 0\n0x5df200\n0x5df212"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df200 | 0x5df212 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005df200["FUN_005df200"]
    FUN_00738b20_caller["FUN_00738b20"]
    FUN_00738b20_caller --> FUN_005df200
    FUN_00742300_caller["FUN_00742300"]
    FUN_00742300_caller --> FUN_005df200
    FUN_004bd6a0_caller["FUN_004bd6a0"]
    FUN_004bd6a0_caller --> FUN_005df200
    FUN_0049bf70_caller["FUN_0049bf70"]
    FUN_0049bf70_caller --> FUN_005df200
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_005df200
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005df200 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_00742300` | `—` | `0x742300` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |
| `FUN_0049bf70` | `—` | `0x49bf70` |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5df207` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bda36` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bda54` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bda72` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x742835` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74284b` | FUN_00742300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c250` | FUN_0049bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457e3c` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457e6c` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457e82` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457ff0` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458006` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738f60` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738f76` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
