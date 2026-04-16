# Function: `FUN_01561270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1561270` |
| **Signature** | `undefined FUN_01561270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1561270\n0x156127b"]
    BB1["Block 1\n0x156127d\n0x1561280"]
    BB2["Block 2\n0x1561282\n0x1561285"]
    BB3["Block 3\n0x1561287\n0x15612b5"]
    BB4["Block 4\n0x15612ba\n0x15612ce"]
    BB5["Block 5\n0x15612d5\n0x15612d5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1561270 | 0x156127b | 0 | 2 |
| 1 | 0x156127d | 0x1561280 | 1 | 2 |
| 2 | 0x1561282 | 0x1561285 | 2 | 2 |
| 3 | 0x1561287 | 0x15612b5 | 1 | 1 |
| 4 | 0x15612ba | 0x15612ce | 2 | 1 |
| 5 | 0x15612d5 | 0x15612d5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x50bf00, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01561270["FUN_01561270"]
    None_callee[""]
    FUN_01561270 -->|"call"| None_callee
    None_callee[""]
    FUN_01561270 -->|"call"| None_callee
    FUN_0050bf00_callee["FUN_0050bf00"]
    FUN_01561270 -->|"call"| FUN_0050bf00_callee
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_01561270 -->|"call"| thunk_FUN_0040116d_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_01561270 -->|"call"| FUN_0053fb70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1561298` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1561298` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x15612a4` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x15612b5` | No | Yes | FUN_0040116d |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x15612c6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x441560` | thunk_FUN_01561270 | — | UNCONDITIONAL_JUMP | No | Yes |
