# Function: `thunk_FUN_0156cd40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4442d0` |
| **Signature** | `undefined thunk_FUN_0156cd40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156cd40` @ `0x156cd40` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4442d0\n0x156cd65"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4442d0 | 0x156cd65 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156cd40["thunk_FUN_0156cd40"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> thunk_FUN_0156cd40
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> thunk_FUN_0156cd40
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> thunk_FUN_0156cd40
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> thunk_FUN_0156cd40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_0048b590` | `—` | `0x48b590` |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46be16` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c9ba` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445341` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cb59` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4769d2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d7e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476e4a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e2d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d9c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e172` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467740` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489eeb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495980` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495a18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a489` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480374` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4804be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a99f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474b5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475b20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491fa4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4834f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444f46` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156cd40` | FUN_0156cd40 | thunk_FUN_0156cd40 | — | UNCONDITIONAL_JUMP | No | Yes |
