# Function: `FUN_00602240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x602240` |
| **Signature** | `undefined FUN_00602240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x602240\n0x60224b"]
    BB1["Block 1\n0x602250\n0x602254"]
    BB2["Block 2\n0x602256\n0x602257"]
    BB3["Block 3\n0x60225c\n0x602263"]
    BB4["Block 4\n0x602265\n0x602266"]
    BB5["Block 5\n0x60226b\n0x60226f"]
    BB6["Block 6\n0x602271\n0x60227f"]
    BB7["Block 7\n0x602281\n0x602282"]
    BB8["Block 8\n0x602287\n0x60228f"]
    BB9["Block 9\n0x602291\n0x602292"]
    BB10["Block 10\n0x602297\n0x60229a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x602240 | 0x60224b | 0 | 1 |
| 1 | 0x602250 | 0x602254 | 2 | 2 |
| 2 | 0x602256 | 0x602257 | 1 | 1 |
| 3 | 0x60225c | 0x602263 | 2 | 2 |
| 4 | 0x602265 | 0x602266 | 1 | 1 |
| 5 | 0x60226b | 0x60226f | 2 | 2 |
| 6 | 0x602271 | 0x60227f | 1 | 2 |
| 7 | 0x602281 | 0x602282 | 1 | 1 |
| 8 | 0x602287 | 0x60228f | 2 | 2 |
| 9 | 0x602291 | 0x602292 | 1 | 1 |
| 10 | 0x602297 | 0x60229a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00602240["FUN_00602240"]
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00602240 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00602240 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00602240 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00602240 -->|"call"| FUN_00571b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x602257` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x602266` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x602282` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x602292` | No | No |  |
