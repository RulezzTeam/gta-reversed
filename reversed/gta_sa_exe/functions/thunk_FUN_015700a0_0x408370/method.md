# Function: `thunk_FUN_015700a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408370` |
| **Signature** | `undefined thunk_FUN_015700a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015700a0` @ `0x15700a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x408370\n0x15700b1"]
    BB1["Block 1\n0x15700ba\n0x15700c6"]
    BB2["Block 2\n0x15700b3\n0x15700b9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408370 | 0x15700b1 | 0 | 2 |
| 1 | 0x15700ba | 0x15700c6 | 1 | 0 |
| 2 | 0x15700b3 | 0x15700b9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015700a0["thunk_FUN_015700a0"]
    FUN_004087f9_caller["FUN_004087f9"]
    FUN_004087f9_caller --> thunk_FUN_015700a0
    FUN_015664b0_caller["FUN_015664b0"]
    FUN_015664b0_caller --> thunk_FUN_015700a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004087f9` | `—` | `0x4087f9` |
| `FUN_015664b0` | `—` | `0x15664b0` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 11 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408943` | FUN_004087f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15665ad` | FUN_015664b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15665f0` | FUN_015664b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15700a0` | FUN_015700a0 | thunk_FUN_015700a0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
