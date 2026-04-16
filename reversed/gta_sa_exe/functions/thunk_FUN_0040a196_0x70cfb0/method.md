# Function: `thunk_FUN_0040a196`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70cfb0` |
| **Signature** | `undefined thunk_FUN_0040a196(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040a196` @ `0x40a196` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x70cfb0\n0x70cfb0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70cfb0 | 0x70cfb0 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a196, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040a196["thunk_FUN_0040a196"]
    FUN_00713950_caller["FUN_00713950"]
    FUN_00713950_caller --> thunk_FUN_0040a196
    FUN_00719800_caller["FUN_00719800"]
    FUN_00719800_caller --> thunk_FUN_0040a196
    FUN_006fb630_caller["FUN_006fb630"]
    FUN_006fb630_caller --> thunk_FUN_0040a196
    FUN_007002d0_caller["FUN_007002d0"]
    FUN_007002d0_caller --> thunk_FUN_0040a196
    FUN_007154b0_caller["FUN_007154b0"]
    FUN_007154b0_caller --> thunk_FUN_0040a196
    FUN_0040a196_callee["FUN_0040a196"]
    thunk_FUN_0040a196 -->|"call"| FUN_0040a196_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00713950` | `—` | `0x713950` |
| `FUN_00719800` | `—` | `0x719800` |
| `FUN_006fb630` | `—` | `0x6fb630` |
| `FUN_007002d0` | `—` | `0x7002d0` |
| `FUN_007154b0` | `—` | `0x7154b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a196` | `—` | `0x40a196` | `0x70cfb0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71982e` | FUN_00719800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fb665` | FUN_006fb630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700349` | FUN_007002d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7139ad` | FUN_00713950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715b57` | FUN_007154b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x40a196` | FUN_0040a196 | thunk_FUN_0040a196 | — | UNCONDITIONAL_CALL | No | Yes |
