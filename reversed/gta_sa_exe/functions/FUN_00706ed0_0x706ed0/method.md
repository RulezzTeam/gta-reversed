# Function: `FUN_00706ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706ed0` |
| **Signature** | `undefined FUN_00706ed0(void)` |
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
    BB0["Block 0\n0x706ed0\n0x706f5f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706ed0 | 0x706f5f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00706ed0["FUN_00706ed0"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00706ed0
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00706ed0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00706ed0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00706ed0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00706ed0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00706ed0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00706ed0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00706ed0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00706ed0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00706ed0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00706ed0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00706ed0 -->|"call"| FUN_007f3820_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00706ed0 -->|"call"| FUN_007f3820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x706ed6` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x706ee2` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x706eee` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x706ef9` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x706f05` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x706f11` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x706f1c` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x706f28` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x706f34` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x706f3f` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x706f4b` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x706f57` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca25` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc403e0` | — | FUN_00706ed0 | — | READ | Yes | Yes |
