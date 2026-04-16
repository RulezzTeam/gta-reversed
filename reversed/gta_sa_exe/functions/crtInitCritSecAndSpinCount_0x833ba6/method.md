# Function: `___crtInitCritSecAndSpinCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833ba6` |
| **Signature** | `undefined ___crtInitCritSecAndSpinCount(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___crtInitCritSecAndSpinCount

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x833ba6\n0x833bb9"]
    BB1["Block 1\n0x833bbb\n0x833bc2"]
    BB2["Block 2\n0x833bc4\n0x833bd1"]
    BB3["Block 3\n0x833bd3\n0x833be6"]
    BB4["Block 4\n0x833be8\n0x833bed"]
    BB5["Block 5\n0x833bf2\n0x833c30"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833ba6 | 0x833bb9 | 0 | 2 |
| 1 | 0x833bbb | 0x833bc2 | 1 | 2 |
| 2 | 0x833bc4 | 0x833bd1 | 1 | 2 |
| 3 | 0x833bd3 | 0x833be6 | 1 | 2 |
| 4 | 0x833be8 | 0x833bed | 3 | 1 |
| 5 | 0x833bf2 | 0x833c30 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `hModule` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858068, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0xc9af94, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___crtInitCritSecAndSpinCount["___crtInitCritSecAndSpinCount"]
    FUN_00833e02_caller["FUN_00833e02"]
    FUN_00833e02_caller --> ___crtInitCritSecAndSpinCount
    FUN_0082b206_caller["FUN_0082b206"]
    FUN_0082b206_caller --> ___crtInitCritSecAndSpinCount
    FUN_0082c0b9_caller["FUN_0082c0b9"]
    FUN_0082c0b9_caller --> ___crtInitCritSecAndSpinCount
    __mtinitlocks_caller["__mtinitlocks"]
    __mtinitlocks_caller --> ___crtInitCritSecAndSpinCount
    FUN_00833d6d_caller["FUN_00833d6d"]
    FUN_00833d6d_caller --> ___crtInitCritSecAndSpinCount
    FUN_0082ad3f_caller["FUN_0082ad3f"]
    FUN_0082ad3f_caller --> ___crtInitCritSecAndSpinCount
    None_callee[""]
    ___crtInitCritSecAndSpinCount -->|"call"| None_callee
    None_callee[""]
    ___crtInitCritSecAndSpinCount -->|"call"| None_callee
    None_callee[""]
    ___crtInitCritSecAndSpinCount --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00833e02` | `—` | `0x833e02` |
| `FUN_0082b206` | `—` | `0x82b206` |
| `FUN_0082c0b9` | `—` | `0x82c0b9` |
| `__mtinitlocks` | `—` | `0x82ac74` |
| `FUN_00833d6d` | `—` | `0x833d6d` |
| `FUN_0082ad3f` | `—` | `0x82ad3f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858068` | `—` | `0x858068` | `0x833bc9` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x833bd9` | No | No |  |
| `(ram, 0xc9af94, 4)` | `—` | `(ram, 0xc9af94, 4)` | `0x833bfc` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82ad88` | FUN_0082ad3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833daa` | FUN_00833d6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82ac9a` | __mtinitlocks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82b2ba` | FUN_0082b206 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c1f8` | FUN_0082c0b9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82c27d` | FUN_0082c0b9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833e67` | FUN_00833e02 | — | UNCONDITIONAL_CALL | Yes | Yes |
