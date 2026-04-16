# Function: `FUN_0053e170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e170` |
| **Signature** | `undefined FUN_0053e170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x53e170\n0x53e1c0"]
    BB1["Block 1\n0x53e1c2\n0x53e1ca"]
    BB2["Block 2\n0x53e1cc\n0x53e1db"]
    BB3["Block 3\n0x53e1e0\n0x53e1ec"]
    BB4["Block 4\n0x53e1ee\n0x53e200"]
    BB5["Block 5\n0x53e202\n0x53e20e"]
    BB6["Block 6\n0x53e213\n0x53e227"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e170 | 0x53e1c0 | 0 | 2 |
| 1 | 0x53e1c2 | 0x53e1ca | 1 | 2 |
| 2 | 0x53e1cc | 0x53e1db | 2 | 1 |
| 3 | 0x53e1e0 | 0x53e1ec | 2 | 2 |
| 4 | 0x53e1ee | 0x53e200 | 1 | 2 |
| 5 | 0x53e202 | 0x53e20e | 1 | 1 |
| 6 | 0x53e213 | 0x53e227 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x712810, 8) |
| call_arg | callee: (ram, 0x720640, 8) |
| call_arg | callee: (ram, 0x556ae0, 8) |
| call_arg | callee: (ram, 0x71ce20, 8) |
| call_arg | callee: (ram, 0x717150, 8) |
| call_arg | callee: (ram, 0x733800, 8) |
| call_arg | callee: (ram, 0x6faec0, 8) |
| call_arg | callee: (ram, 0x49e650, 8) |
| call_arg | callee: (ram, 0x729b30, 8) |
| call_arg | callee: (ram, 0x6e7760, 8) |
| call_arg | callee: (ram, 0x716c90, 8) |
| call_arg | callee: (ram, 0x716380, 8) |
| call_arg | callee: (ram, 0x6c4650, 8) |
| call_arg | callee: (ram, 0x6c7c50, 8) |
| call_arg | callee: (ram, 0x493e30, 8) |
| call_arg | callee: (ram, 0x6c46e0, 8) |
| call_arg | callee: (ram, 0x742cf0, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x60ba80, 8) |
| call_arg | callee: (ram, 0x726ad0, 8) |
| call_arg | callee: (ram, 0x459f70, 8) |
| call_arg | callee: (ram, 0x7002d0, 8) |
| call_arg | callee: (ram, 0x553d00, 8) |
| call_arg | callee: (ram, 0x7046e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053e170["FUN_0053e170"]
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_0053e170
    FUN_00712810_callee["FUN_00712810"]
    FUN_0053e170 -->|"call"| FUN_00712810_callee
    FUN_00720640_callee["FUN_00720640"]
    FUN_0053e170 -->|"call"| FUN_00720640_callee
    FUN_00556ae0_callee["FUN_00556ae0"]
    FUN_0053e170 -->|"call"| FUN_00556ae0_callee
    FUN_0071ce20_callee["FUN_0071ce20"]
    FUN_0053e170 -->|"call"| FUN_0071ce20_callee
    FUN_00717150_callee["FUN_00717150"]
    FUN_0053e170 -->|"call"| FUN_00717150_callee
    FUN_00733800_callee["FUN_00733800"]
    FUN_0053e170 -->|"call"| FUN_00733800_callee
    FUN_006faec0_callee["FUN_006faec0"]
    FUN_0053e170 -->|"call"| FUN_006faec0_callee
    thunk_FUN_00404d1e_callee["thunk_FUN_00404d1e"]
    FUN_0053e170 -->|"call"| thunk_FUN_00404d1e_callee
    FUN_00729b30_callee["FUN_00729b30"]
    FUN_0053e170 -->|"call"| FUN_00729b30_callee
    FUN_006e7760_callee["FUN_006e7760"]
    FUN_0053e170 -->|"call"| FUN_006e7760_callee
    FUN_00716c90_callee["FUN_00716c90"]
    FUN_0053e170 -->|"call"| FUN_00716c90_callee
    FUN_00716380_callee["FUN_00716380"]
    FUN_0053e170 -->|"call"| FUN_00716380_callee
    FUN_006c4650_callee["FUN_006c4650"]
    FUN_0053e170 -->|"call"| FUN_006c4650_callee
    FUN_006c7c50_callee["FUN_006c7c50"]
    FUN_0053e170 -->|"call"| FUN_006c7c50_callee
    FUN_00493e30_callee["FUN_00493e30"]
    FUN_0053e170 -->|"call"| FUN_00493e30_callee
    FUN_006c46e0_callee["FUN_006c46e0"]
    FUN_0053e170 -->|"call"| FUN_006c46e0_callee
    FUN_00742cf0_callee["FUN_00742cf0"]
    FUN_0053e170 -->|"call"| FUN_00742cf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00712810` | `—` | `0x712810` | `0x53e170` | No | No |  |
| `FUN_00720640` | `—` | `0x720640` | `0x53e175` | No | No |  |
| `FUN_00556ae0` | `—` | `0x556ae0` | `0x53e17a` | No | No |  |
| `FUN_0071ce20` | `—` | `0x71ce20` | `0x53e17f` | No | No |  |
| `FUN_00717150` | `—` | `0x717150` | `0x53e184` | No | No |  |
| `FUN_00733800` | `—` | `0x733800` | `0x53e189` | No | No |  |
| `FUN_006faec0` | `—` | `0x6faec0` | `0x53e18e` | No | No |  |
| `thunk_FUN_00404d1e` | `—` | `0x49e650` | `0x53e1a0` | No | Yes | FUN_00404d1e |
| `FUN_00729b30` | `—` | `0x729b30` | `0x53e1a5` | No | No |  |
| `FUN_006e7760` | `—` | `0x6e7760` | `0x53e1aa` | No | No |  |
| `FUN_00716c90` | `—` | `0x716c90` | `0x53e1af` | No | No |  |
| `FUN_00716380` | `—` | `0x716380` | `0x53e1b4` | No | No |  |
| `FUN_006c4650` | `—` | `0x6c4650` | `0x53e1cc` | No | No |  |
| `FUN_006c7c50` | `—` | `0x6c7c50` | `0x53e1d1` | No | No |  |
| `FUN_00493e30` | `—` | `0x493e30` | `0x53e1d6` | No | No |  |
| `FUN_006c46e0` | `—` | `0x6c46e0` | `0x53e1db` | No | No |  |
| `FUN_00742cf0` | `—` | `0x742cf0` | `0x53e1e0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x53e1f0` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53e204` | No | No |  |
| `FUN_0060ba80` | `—` | `0x60ba80` | `0x53e20e` | No | No |  |
| `FUN_00726ad0` | `—` | `0x726ad0` | `0x53e213` | No | No |  |
| `FUN_00459f70` | `—` | `0x459f70` | `0x53e218` | No | No |  |
| `FUN_007002d0` | `—` | `0x7002d0` | `0x53e21d` | No | No |  |
| `FUN_00553d00` | `—` | `0x553d00` | `0x53e222` | No | No |  |
| `FUN_007046e0` | `—` | `0x7046e0` | `0x53e227` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ead3` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x712810` | FUN_00712810 | FUN_0053e170 | — | UNCONDITIONAL_CALL | No | Yes |
