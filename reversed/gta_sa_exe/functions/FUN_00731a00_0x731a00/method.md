# Function: `FUN_00731a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731a00` |
| **Signature** | `undefined FUN_00731a00(void)` |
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
    BB0["Block 0\n0x731a00\n0x731a11"]
    BB1["Block 1\n0x731a1a\n0x731a27"]
    BB2["Block 2\n0x731a13\n0x731a19"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731a00 | 0x731a11 | 0 | 2 |
| 1 | 0x731a1a | 0x731a27 | 1 | 0 |
| 2 | 0x731a13 | 0x731a19 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `psVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00731a00["FUN_00731a00"]
    FUN_004c4b80_caller["FUN_004c4b80"]
    FUN_004c4b80_caller --> FUN_00731a00
    FUN_00408cb0_caller["FUN_00408cb0"]
    FUN_00408cb0_caller --> FUN_00731a00
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> FUN_00731a00
    FUN_005730a0_caller["FUN_005730a0"]
    FUN_005730a0_caller --> FUN_00731a00
    FUN_005ba850_caller["FUN_005ba850"]
    FUN_005ba850_caller --> FUN_00731a00
    FUN_004c4ba0_caller["FUN_004c4ba0"]
    FUN_004c4ba0_caller --> FUN_00731a00
    FUN_005dd910_caller["FUN_005dd910"]
    FUN_005dd910_caller --> FUN_00731a00
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_00731a00
    FUN_006ff8a0_caller["FUN_006ff8a0"]
    FUN_006ff8a0_caller --> FUN_00731a00
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_00731a00
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_00731a00
    FUN_005b8f00_caller["FUN_005b8f00"]
    FUN_005b8f00_caller --> FUN_00731a00
    FUN_00409d10_caller["FUN_00409d10"]
    FUN_00409d10_caller --> FUN_00731a00
    FUN_005900b0_caller["FUN_005900b0"]
    FUN_005900b0_caller --> FUN_00731a00
    FUN_006d64f0_caller["FUN_006d64f0"]
    FUN_006d64f0_caller --> FUN_00731a00
    FUN_0059f350_caller["FUN_0059f350"]
    FUN_0059f350_caller --> FUN_00731a00
    FUN_005c2420_caller["FUN_005c2420"]
    FUN_005c2420_caller --> FUN_00731a00
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c4b80` | `—` | `0x4c4b80` |
| `FUN_00408cb0` | `—` | `0x408cb0` |
| `FUN_00572ec0` | `—` | `0x572ec0` |
| `FUN_005730a0` | `—` | `0x5730a0` |
| `FUN_005ba850` | `—` | `0x5ba850` |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` |
| `FUN_005dd910` | `—` | `0x5dd910` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_006ff8a0` | `—` | `0x6ff8a0` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |
| `FUN_005bf840` | `—` | `0x5bf840` |
| `FUN_005b8f00` | `—` | `0x5b8f00` |
| `FUN_00409d10` | `—` | `0x409d10` |
| `FUN_005900b0` | `—` | `0x5900b0` |
| `FUN_006d64f0` | `—` | `0x6d64f0` |
| `FUN_0059f350` | `—` | `0x59f350` |
| `FUN_005c2420` | `—` | `0x5c2420` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 13 |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c4ba9` | FUN_004c4ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408d98` | FUN_00408cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c754` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573148` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573207` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4b85` | FUN_004c4b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5900d8` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8f64` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf8a0` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf8bd` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c2498` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd965` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f36b` | FUN_0059f350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f24` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572fbb` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573046` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba86b` | FUN_005ba850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409f46` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6584` | FUN_006d64f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484190` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba6aa` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba7da` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff8bb` | FUN_006ff8a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | — | FUN_00731a00 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
