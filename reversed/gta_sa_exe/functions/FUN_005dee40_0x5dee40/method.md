# Function: `FUN_005dee40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dee40` |
| **Signature** | `undefined FUN_005dee40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5dee40\n0x5dee4f"]
    BB1["Block 1\n0x5dee51\n0x5dee57"]
    BB2["Block 2\n0x5dee59\n0x5dee76"]
    BB3["Block 3\n0x5dee78\n0x5dee79"]
    BB4["Block 4\n0x5dee7e\n0x5deea8"]
    BB5["Block 5\n0x5deeaa\n0x5deead"]
    BB6["Block 6\n0x5deeaf\n0x5deeb9"]
    BB7["Block 7\n0x5deebb\n0x5deebb"]
    BB8["Block 8\n0x5deec2\n0x5deec3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dee40 | 0x5dee4f | 0 | 2 |
| 1 | 0x5dee51 | 0x5dee57 | 1 | 2 |
| 2 | 0x5dee59 | 0x5dee76 | 2 | 2 |
| 3 | 0x5dee78 | 0x5dee79 | 1 | 1 |
| 4 | 0x5dee7e | 0x5deea8 | 2 | 2 |
| 5 | 0x5deeaa | 0x5deead | 1 | 2 |
| 6 | 0x5deeaf | 0x5deeb9 | 1 | 2 |
| 7 | 0x5deebb | 0x5deebb | 1 | 1 |
| 8 | 0x5deec2 | 0x5deec3 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005dee40["FUN_005dee40"]
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005dee40 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_005dee40 -->|"call"| FUN_00571b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5dee79` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x5dee85` | No | No |  |
