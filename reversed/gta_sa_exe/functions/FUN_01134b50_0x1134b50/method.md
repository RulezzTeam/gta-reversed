# Function: `FUN_01134b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1134b50` |
| **Signature** | `undefined FUN_01134b50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1134b50\n0x1134b5a"]
    BB1["Block 1\n0x1134b6b\n0x1134b76"]
    BB2["Block 2\n0x1134b5c\n0x1134b69"]
    BB3["Block 3\n0x1134b79\n0x1134b83"]
    BB4["Block 4\n0x1134b91\n0x1134b9d"]
    BB5["Block 5\n0x1134b85\n0x1134b8f"]
    BB6["Block 6\n0x1134ba0\n0x1134ba1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1134b50 | 0x1134b5a | 0 | 2 |
| 1 | 0x1134b6b | 0x1134b76 | 1 | 1 |
| 2 | 0x1134b5c | 0x1134b69 | 1 | 1 |
| 3 | 0x1134b79 | 0x1134b83 | 2 | 2 |
| 4 | 0x1134b91 | 0x1134b9d | 1 | 1 |
| 5 | 0x1134b85 | 0x1134b8f | 1 | 1 |
| 6 | 0x1134ba0 | 0x1134ba1 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1134ad0, 8) |
| call_arg | callee: (ram, 0x1134ad0, 8) |
| call_arg | callee: (ram, 0x1134a70, 8) |
| call_arg | callee: (ram, 0x1134a70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01134b50["FUN_01134b50"]
    FUN_01134ad0_callee["FUN_01134ad0"]
    FUN_01134b50 -->|"call"| FUN_01134ad0_callee
    FUN_01134ad0_callee["FUN_01134ad0"]
    FUN_01134b50 -->|"call"| FUN_01134ad0_callee
    FUN_01134a70_callee["FUN_01134a70"]
    FUN_01134b50 -->|"call"| FUN_01134a70_callee
    FUN_01134a70_callee["FUN_01134a70"]
    FUN_01134b50 -->|"call"| FUN_01134a70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01134ad0` | `—` | `0x1134ad0` | `0x1134b61` | No | No |  |
| `FUN_01134ad0` | `—` | `0x1134ad0` | `0x1134b71` | No | No |  |
| `FUN_01134a70` | `—` | `0x1134a70` | `0x1134b87` | No | No |  |
| `FUN_01134a70` | `—` | `0x1134a70` | `0x1134b98` | No | No |  |
