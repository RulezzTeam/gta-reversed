# Function: `FUN_00419f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x419f00` |
| **Signature** | `undefined FUN_00419f00(void)` |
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
    BB0["Block 0\n0x419f00\n0x419f02"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x419f00 | 0x419f02 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a155, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00419f00["FUN_00419f00"]
    FUN_0041a990_caller["FUN_0041a990"]
    FUN_0041a990_caller --> FUN_00419f00
    FUN_0041ab20_caller["FUN_0041ab20"]
    FUN_0041ab20_caller --> FUN_00419f00
    FUN_0041a820_caller["FUN_0041a820"]
    FUN_0041a820_caller --> FUN_00419f00
    FUN_0040a155_callee["FUN_0040a155"]
    FUN_00419f00 -->|"call"| FUN_0040a155_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041a990` | `—` | `0x41a990` |
| `FUN_0041ab20` | `—` | `0x41ab20` |
| `FUN_0041a820` | `—` | `0x41a820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a155` | `—` | `0x40a155` | `0x419f02` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41a95e` | FUN_0041a820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41aacb` | FUN_0041a990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ac18` | FUN_0041ab20 | — | UNCONDITIONAL_CALL | Yes | Yes |
