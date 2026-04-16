# Function: `FUN_00509dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509dc0` |
| **Signature** | `undefined FUN_00509dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x509dc0\n0x509dc8"]
    BB1["Block 1\n0x509dca\n0x509dd3"]
    BB2["Block 2\n0x509de7\n0x509de9"]
    BB3["Block 3\n0x509dd5\n0x509de6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x509dc0 | 0x509dc8 | 0 | 2 |
| 1 | 0x509dca | 0x509dd3 | 1 | 2 |
| 2 | 0x509de7 | 0x509de9 | 2 | 0 |
| 3 | 0x509dd5 | 0x509de6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00509dc0["FUN_00509dc0"]
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_00509dc0
    FUN_004b9470_caller["FUN_004b9470"]
    FUN_004b9470_caller --> FUN_00509dc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_004b9470` | `—` | `0x4b9470` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x529ccf` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a0b9` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b957f` | FUN_004b9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
