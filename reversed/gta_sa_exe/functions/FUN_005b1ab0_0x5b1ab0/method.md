# Function: `FUN_005b1ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b1ab0` |
| **Signature** | `undefined FUN_005b1ab0(void)` |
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
    BB0["Block 0\n0x5b1ab0\n0x5b1ab7"]
    BB1["Block 1\n0x5b1ab9\n0x5b1ac1"]
    BB2["Block 2\n0x5b1ac3\n0x5b1ade"]
    BB3["Block 3\n0x5b1ae1\n0x5b1aef"]
    BB4["Block 4\n0x5b1af4\n0x5b1af6"]
    BB5["Block 5\n0x5b1b03\n0x5b1b17"]
    BB6["Block 6\n0x5b1af8\n0x5b1b00"]
    BB7["Block 7\n0x5b1b02\n0x5b1b02"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b1ab0 | 0x5b1ab7 | 0 | 2 |
| 1 | 0x5b1ab9 | 0x5b1ac1 | 1 | 1 |
| 2 | 0x5b1ac3 | 0x5b1ade | 2 | 2 |
| 3 | 0x5b1ae1 | 0x5b1aef | 2 | 1 |
| 4 | 0x5b1af4 | 0x5b1af6 | 2 | 2 |
| 5 | 0x5b1b03 | 0x5b1b17 | 1 | 0 |
| 6 | 0x5b1af8 | 0x5b1b00 | 1 | 2 |
| 7 | 0x5b1b02 | 0x5b1b02 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x749b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b1ab0["FUN_005b1ab0"]
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005b1ab0 -->|"call"| FUN_0053cf30_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_005b1ab0 -->|"call"| FUN_00749b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5b1aca` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x5b1b0f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b1b64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbc4058` | — | FUN_005b1ab0 | — | READ | Yes | Yes |
