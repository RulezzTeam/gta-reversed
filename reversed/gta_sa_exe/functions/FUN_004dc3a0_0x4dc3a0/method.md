# Function: `FUN_004dc3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc3a0` |
| **Signature** | `undefined FUN_004dc3a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc3a0\n0x4dc3a7"]
    BB1["Block 1\n0x4dc3a9\n0x4dc3ae"]
    BB2["Block 2\n0x4dc404\n0x4dc40a"]
    BB3["Block 3\n0x4dc3b0\n0x4dc3c5"]
    BB4["Block 4\n0x4dc3e9\n0x4dc3f1"]
    BB5["Block 5\n0x4dc3f3\n0x4dc3f3"]
    BB6["Block 6\n0x4dc3f5\n0x4dc401"]
    BB7["Block 7\n0x4dc3f3\n0x4dc3f3"]
    BB8["Block 8\n0x4dc3c7\n0x4dc3d1"]
    BB9["Block 9\n0x4dc3d9\n0x4dc3e6"]
    BB10["Block 10\n0x4dc3d3\n0x4dc3d6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc3a0 | 0x4dc3a7 | 0 | 2 |
| 1 | 0x4dc3a9 | 0x4dc3ae | 1 | 2 |
| 2 | 0x4dc404 | 0x4dc40a | 2 | 0 |
| 3 | 0x4dc3b0 | 0x4dc3c5 | 1 | 2 |
| 4 | 0x4dc3e9 | 0x4dc3f1 | 1 | 1 |
| 5 | 0x4dc3f3 | 0x4dc3f3 | 2 | 2 |
| 6 | 0x4dc3f5 | 0x4dc401 | 1 | 0 |
| 7 | 0x4dc3f3 | 0x4dc3f3 | 1 | 1 |
| 8 | 0x4dc3c7 | 0x4dc3d1 | 1 | 2 |
| 9 | 0x4dc3d9 | 0x4dc3e6 | 1 | 0 |
| 10 | 0x4dc3d3 | 0x4dc3d6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar1` | local | 4 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858074, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x858094, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004dc3a0["FUN_004dc3a0"]
    None_callee[""]
    FUN_004dc3a0 -->|"call"| None_callee
    None_callee[""]
    FUN_004dc3a0 -->|"call"| None_callee
    None_callee[""]
    FUN_004dc3a0 -->|"call"| None_callee
    None_callee[""]
    FUN_004dc3a0 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858074` | `—` | `0x858074` | `0x4dc3ba` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x4dc3cd` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x4dc3d3` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x4dc3d9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85f0ec` | — | — | DATA | No | Yes |
