# Function: `FUN_00454b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x454b70` |
| **Signature** | `undefined FUN_00454b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x454b70\n0x454b7b"]
    BB1["Block 1\n0x454b80\n0x454b85"]
    BB2["Block 2\n0x454b87\n0x454b8e"]
    BB3["Block 3\n0x454b90\n0x454b95"]
    BB4["Block 4\n0x454b97\n0x454bad"]
    BB5["Block 5\n0x454bc4\n0x454bc4"]
    BB6["Block 6\n0x454bbc\n0x454bc3"]
    BB7["Block 7\n0x454bb4\n0x454bbb"]
    BB8["Block 8\n0x454bc9\n0x454bcb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB8
    BB5 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x454b70 | 0x454b7b | 0 | 1 |
| 1 | 0x454b80 | 0x454b85 | 2 | 2 |
| 2 | 0x454b87 | 0x454b8e | 1 | 2 |
| 3 | 0x454b90 | 0x454b95 | 1 | 2 |
| 4 | 0x454b97 | 0x454bad | 1 | 4 |
| 5 | 0x454bc4 | 0x454bc4 | 1 | 1 |
| 6 | 0x454bbc | 0x454bc3 | 1 | 0 |
| 7 | 0x454bb4 | 0x454bbb | 1 | 0 |
| 8 | 0x454bc9 | 0x454bcb | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00454b70["FUN_00454b70"]
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_00454b70
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00454b70 -->|"call"| FUN_0053fb70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x454b99` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x458132` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
