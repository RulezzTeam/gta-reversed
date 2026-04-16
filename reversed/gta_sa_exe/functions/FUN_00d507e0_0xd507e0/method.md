# Function: `FUN_00d507e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd507e0` |
| **Signature** | `undefined FUN_00d507e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0xd507e0\n0xd507e0"]
    BB1["Block 1\n0xd5082b\n0xd50872"]
    BB2["Block 2\n0xd507e2\n0xd50829"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd507e0 | 0xd507e0 | 0 | 2 |
| 1 | 0xd5082b | 0xd50872 | 1 | 0 |
| 2 | 0xd507e2 | 0xd50829 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_ZF` | local | 1 |
| `param_1` | param | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd51020, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0xd51020, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d507e0["FUN_00d507e0"]
    FUN_0114ca00_caller["FUN_0114ca00"]
    FUN_0114ca00_caller --> FUN_00d507e0
    FUN_00d4ee7e_caller["FUN_00d4ee7e"]
    FUN_00d4ee7e_caller --> FUN_00d507e0
    FUN_00d4f461_caller["FUN_00d4f461"]
    FUN_00d4f461_caller --> FUN_00d507e0
    FUN_00d51020_callee["FUN_00d51020"]
    FUN_00d507e0 -->|"call"| FUN_00d51020_callee
    FUN_00d51020_callee["FUN_00d51020"]
    FUN_00d507e0 -->|"call"| FUN_00d51020_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114ca00` | `—` | `0x114ca00` |
| `FUN_00d4ee7e` | `—` | `0xd4ee7e` |
| `FUN_00d4f461` | `—` | `0xd4f461` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d51020` | `—` | `0xd51020` | `0xd50811` | No | No |  |
| `FUN_00d51020` | `—` | `0xd51020` | `0xd5085a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd4eefb` | FUN_00d4ee7e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd4f476` | FUN_00d4f461 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114ca28` | FUN_0114ca00 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd5082b` | FUN_00d507e0 | FUN_00d507e0 | — | CONDITIONAL_JUMP | No | Yes |
