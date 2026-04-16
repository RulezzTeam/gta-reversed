# Function: `FUN_0059e6a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e6a0` |
| **Signature** | `undefined FUN_0059e6a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x59e6a0\n0x59e6de"]
    BB1["Block 1\n0x59e6e3\n0x59e6e8"]
    BB2["Block 2\n0x59e6ea\n0x59e6ed"]
    BB3["Block 3\n0x59e6f2\n0x59e6f6"]
    BB4["Block 4\n0x59e6f8\n0x59e6fb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e6a0 | 0x59e6de | 0 | 1 |
| 1 | 0x59e6e3 | 0x59e6e8 | 2 | 2 |
| 2 | 0x59e6ea | 0x59e6ed | 1 | 1 |
| 3 | 0x59e6f2 | 0x59e6f6 | 2 | 2 |
| 4 | 0x59e6f8 | 0x59e6fb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59e480, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059e6a0["FUN_0059e6a0"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_0059e6a0
    None_callee[""]
    FUN_0059e6a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0059e6a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0059e6a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0059e6a0 --->|"indirect"| None_callee
    FUN_0059e480_callee["FUN_0059e480"]
    FUN_0059e6a0 -->|"call"| FUN_0059e480_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x59e6ae` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x59e6bb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x59e6c8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x59e6d4` | Yes | No |  |
| `FUN_0059e480` | `—` | `0x59e480` | `0x59e6ed` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53dfe9` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e0fe` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_0059e6a0 | — | READ | Yes | Yes |
