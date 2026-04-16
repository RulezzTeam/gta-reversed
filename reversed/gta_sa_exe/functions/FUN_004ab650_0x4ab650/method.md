# Function: `FUN_004ab650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ab650` |
| **Signature** | `undefined FUN_004ab650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ab650\n0x4ab65f"]
    BB1["Block 1\n0x4ab661\n0x4ab665"]
    BB2["Block 2\n0x4ab668\n0x4ab671"]
    BB3["Block 3\n0x4ab687\n0x4ab687"]
    BB4["Block 4\n0x4ab68b\n0x4ab68f"]
    BB5["Block 5\n0x4ab673\n0x4ab67c"]
    BB6["Block 6\n0x4ab67e\n0x4ab684"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB2
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ab650 | 0x4ab65f | 0 | 2 |
| 1 | 0x4ab661 | 0x4ab665 | 1 | 1 |
| 2 | 0x4ab668 | 0x4ab671 | 2 | 2 |
| 3 | 0x4ab687 | 0x4ab687 | 1 | 1 |
| 4 | 0x4ab68b | 0x4ab68f | 2 | 0 |
| 5 | 0x4ab673 | 0x4ab67c | 1 | 2 |
| 6 | 0x4ab67e | 0x4ab684 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar3` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ab650["FUN_004ab650"]
    FUN_0060c1e7_caller["FUN_0060c1e7"]
    FUN_0060c1e7_caller --> FUN_004ab650
    FUN_00486300_caller["FUN_00486300"]
    FUN_00486300_caller --> FUN_004ab650
    FUN_0066fda0_caller["FUN_0066fda0"]
    FUN_0066fda0_caller --> FUN_004ab650
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_004ab650
    FUN_00609590_caller["FUN_00609590"]
    FUN_00609590_caller --> FUN_004ab650
    FUN_00602c00_caller["FUN_00602c00"]
    FUN_00602c00_caller --> FUN_004ab650
    FUN_0156cae0_caller["FUN_0156cae0"]
    FUN_0156cae0_caller --> FUN_004ab650
    None_callee[""]
    FUN_004ab650 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060c1e7` | `—` | `0x60c1e7` |
| `FUN_00486300` | `—` | `0x486300` |
| `FUN_0066fda0` | `—` | `0x66fda0` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_00609590` | `—` | `0x609590` |
| `FUN_00602c00` | `—` | `0x602c00` |
| `FUN_0156cae0` | `—` | `0x156cae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4ab66c` | Yes | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ba5f4` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602f8b` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x602f9c` | FUN_00602c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ff2f` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ff47` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156cb86` | FUN_0156cae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c2a5` | FUN_0060c1e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4864e3` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4865d0` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60960c` | FUN_00609590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a6d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
