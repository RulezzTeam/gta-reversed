# Function: `FUN_004a9a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9a80` |
| **Signature** | `undefined FUN_004a9a80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9a80\n0x4a9a97"]
    BB1["Block 1\n0x4a9a97\n0x4a9a97"]
    BB2["Block 2\n0x4a9aa0\n0x4a9aad"]
    BB3["Block 3\n0x4a9aaf\n0x4a9ab4"]
    BB4["Block 4\n0x4a9ab4\n0x4a9ab4"]
    BB5["Block 5\n0x4a9ab7\n0x4a9ac9"]
    BB6["Block 6\n0x4a9acb\n0x4a9ace"]
    BB7["Block 7\n0x4a9ada\n0x4a9add"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB4
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9a80 | 0x4a9a97 | 0 | 1 |
| 1 | 0x4a9a97 | 0x4a9a97 | 2 | 2 |
| 2 | 0x4a9aa0 | 0x4a9aad | 1 | 1 |
| 3 | 0x4a9aaf | 0x4a9ab4 | 1 | 1 |
| 4 | 0x4a9ab4 | 0x4a9ab4 | 3 | 2 |
| 5 | 0x4a9ab7 | 0x4a9ac9 | 1 | 2 |
| 6 | 0x4a9acb | 0x4a9ace | 1 | 1 |
| 7 | 0x4a9ada | 0x4a9add | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar1` | local | 8 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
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
| call_arg | callee: (ram, 0x4a9140, 8) |
| call_arg | callee: (ram, 0x4aa130, 8) |
| call_arg | callee: (ram, 0x4aaf70, 8) |
| call_arg | callee: (ram, 0x4a9810, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9a80["FUN_004a9a80"]
    FUN_0049e640_caller["FUN_0049e640"]
    FUN_0049e640_caller --> FUN_004a9a80
    FUN_004a9140_callee["FUN_004a9140"]
    FUN_004a9a80 -->|"call"| FUN_004a9140_callee
    FUN_004aa130_callee["FUN_004aa130"]
    FUN_004a9a80 -->|"call"| FUN_004aa130_callee
    FUN_004aaf70_callee["FUN_004aaf70"]
    FUN_004a9a80 -->|"call"| FUN_004aaf70_callee
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_004a9a80 -->|"call"| FUN_004a9810_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0049e640` | `—` | `0x49e640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9140` | `—` | `0x4a9140` | `0x4a9a8a` | No | No |  |
| `FUN_004aa130` | `—` | `0x4aa130` | `0x4a9aa3` | No | No |  |
| `FUN_004aaf70` | `—` | `0x4aaf70` | `0x4a9ac2` | No | No |  |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x4a9ace` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49e645` | FUN_0049e640 | — | UNCONDITIONAL_CALL | Yes | Yes |
