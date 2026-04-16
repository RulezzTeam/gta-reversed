# Function: `FUN_006825b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6825b0` |
| **Signature** | `undefined FUN_006825b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6825b0\n0x6825b8"]
    BB1["Block 1\n0x682600\n0x682607"]
    BB2["Block 2\n0x682609\n0x68261c"]
    BB3["Block 3\n0x6825ba\n0x6825c1"]
    BB4["Block 4\n0x68261f\n0x682620"]
    BB5["Block 5\n0x6825c3\n0x6825dd"]
    BB6["Block 6\n0x6825f1\n0x6825ff"]
    BB7["Block 7\n0x6825df\n0x6825f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6825b0 | 0x6825b8 | 0 | 2 |
| 1 | 0x682600 | 0x682607 | 1 | 2 |
| 2 | 0x682609 | 0x68261c | 1 | 1 |
| 3 | 0x6825ba | 0x6825c1 | 1 | 2 |
| 4 | 0x68261f | 0x682620 | 3 | 0 |
| 5 | 0x6825c3 | 0x6825dd | 1 | 2 |
| 6 | 0x6825f1 | 0x6825ff | 1 | 0 |
| 7 | 0x6825df | 0x6825f0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65e7f0, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x65e7f0, 8) |
| call_arg | callee: (ram, 0x4d3990, 8) |
| call_arg | callee: (ram, 0x4d3fd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006825b0["FUN_006825b0"]
    thunk_FUN_0040142c_callee["thunk_FUN_0040142c"]
    FUN_006825b0 -->|"call"| thunk_FUN_0040142c_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_006825b0 -->|"call"| FUN_004d3990_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_006825b0 -->|"call"| FUN_004087e0_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_006825b0 -->|"call"| FUN_004d3fb0_callee
    thunk_FUN_0040142c_callee["thunk_FUN_0040142c"]
    FUN_006825b0 -->|"call"| thunk_FUN_0040142c_callee
    FUN_004d3990_callee["FUN_004d3990"]
    FUN_006825b0 -->|"call"| FUN_004d3990_callee
    FUN_004d3fd0_callee["FUN_004d3fd0"]
    FUN_006825b0 -->|"call"| FUN_004d3fd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040142c` | `—` | `0x65e7f0` | `0x6825ba` | No | Yes | FUN_0040142c |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x6825c7` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x6825e7` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x6825f2` | No | No |  |
| `thunk_FUN_0040142c` | `—` | `0x65e7f0` | `0x682600` | No | Yes | FUN_0040142c |
| `FUN_004d3990` | `—` | `0x4d3990` | `0x68260d` | No | No |  |
| `FUN_004d3fd0` | `—` | `0x4d3fd0` | `0x682613` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8707b8` | — | — | DATA | No | Yes |
