# Function: `FUN_0053bc80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bc80` |
| **Signature** | `undefined FUN_0053bc80(void)` |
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
    BB0["Block 0\n0x53bc80\n0x53bce4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bc80 | 0x53bce4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5bf840, 8) |
| call_arg | callee: (ram, 0x5b31a0, 8) |
| call_arg | callee: (ram, 0x5b9030, 8) |
| call_arg | callee: (ram, 0x5b9030, 8) |
| call_arg | callee: (ram, 0x5b2ad0, 8) |
| call_arg | callee: (ram, 0x5ba1a0, 8) |
| call_arg | callee: (ram, 0x70f9e0, 8) |
| call_arg | callee: (ram, 0x53ded0, 8) |
| call_arg | callee: (ram, 0x464d40, 8) |
| call_arg | callee: (ram, 0x46a000, 8) |
| call_arg | callee: (ram, 0x52b730, 8) |
| call_arg | callee: (ram, 0x5ba400, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053bc80["FUN_0053bc80"]
    FUN_0053e580_caller["FUN_0053e580"]
    FUN_0053e580_caller --> FUN_0053bc80
    FUN_005bf840_callee["FUN_005bf840"]
    FUN_0053bc80 -->|"call"| FUN_005bf840_callee
    FUN_005b31a0_callee["FUN_005b31a0"]
    FUN_0053bc80 -->|"call"| FUN_005b31a0_callee
    FUN_005b9030_callee["FUN_005b9030"]
    FUN_0053bc80 -->|"call"| FUN_005b9030_callee
    FUN_005b9030_callee["FUN_005b9030"]
    FUN_0053bc80 -->|"call"| FUN_005b9030_callee
    FUN_005b2ad0_callee["FUN_005b2ad0"]
    FUN_0053bc80 -->|"call"| FUN_005b2ad0_callee
    FUN_005ba1a0_callee["FUN_005ba1a0"]
    FUN_0053bc80 -->|"call"| FUN_005ba1a0_callee
    FUN_0070f9e0_callee["FUN_0070f9e0"]
    FUN_0053bc80 -->|"call"| FUN_0070f9e0_callee
    FUN_0053ded0_callee["FUN_0053ded0"]
    FUN_0053bc80 -->|"call"| FUN_0053ded0_callee
    thunk_FUN_01565610_callee["thunk_FUN_01565610"]
    FUN_0053bc80 -->|"call"| thunk_FUN_01565610_callee
    FUN_0046a000_callee["FUN_0046a000"]
    FUN_0053bc80 -->|"call"| FUN_0046a000_callee
    FUN_0052b730_callee["FUN_0052b730"]
    FUN_0053bc80 -->|"call"| FUN_0052b730_callee
    FUN_005ba400_callee["FUN_005ba400"]
    FUN_0053bc80 -->|"call"| FUN_005ba400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e580` | `—` | `0x53e580` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` | `0x53bc86` | No | No |  |
| `FUN_005b31a0` | `—` | `0x5b31a0` | `0x53bc8b` | No | No |  |
| `FUN_005b9030` | `—` | `0x5b9030` | `0x53bc95` | No | No |  |
| `FUN_005b9030` | `—` | `0x5b9030` | `0x53bc9b` | No | No |  |
| `FUN_005b2ad0` | `—` | `0x5b2ad0` | `0x53bca0` | No | No |  |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` | `0x53bca6` | No | No |  |
| `FUN_0070f9e0` | `—` | `0x70f9e0` | `0x53bcab` | No | No |  |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x53bcbc` | No | No |  |
| `thunk_FUN_01565610` | `—` | `0x464d40` | `0x53bcc4` | No | Yes | FUN_01565610 |
| `FUN_0046a000` | `—` | `0x46a000` | `0x53bcc9` | No | No |  |
| `FUN_0052b730` | `—` | `0x52b730` | `0x53bcd3` | No | No |  |
| `FUN_005ba400` | `—` | `0x5ba400` | `0x53bcd9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e58e` | FUN_0053e580 | — | UNCONDITIONAL_CALL | Yes | Yes |
