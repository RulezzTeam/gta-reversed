# Function: `FUN_00826a9f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x826a9f` |
| **Signature** | `undefined FUN_00826a9f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x826a9f\n0x826ab0"]
    BB1["Block 1\n0x826abe\n0x826abf"]
    BB2["Block 2\n0x826ab2\n0x826abc"]
    BB3["Block 3\n0x826ac1\n0x826acb"]
    BB4["Block 4\n0x826acc\n0x826ad7"]
    BB5["Block 5\n0x826ad9\n0x826ada"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x826a9f | 0x826ab0 | 0 | 1 |
| 1 | 0x826abe | 0x826abf | 2 | 2 |
| 2 | 0x826ab2 | 0x826abc | 1 | 1 |
| 3 | 0x826ac1 | 0x826acb | 1 | 1 |
| 4 | 0x826acc | 0x826ad7 | 2 | 2 |
| 5 | 0x826ad9 | 0x826ada | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `cVar1` | local | 1 |
| `cVar2` | local | 4 |
| `iVar3` | local | 2 |
| `param_1` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825d50, 8) |
| call_arg | callee: (ram, 0x822789, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00826a9f["FUN_00826a9f"]
    FUN_00825d50_callee["FUN_00825d50"]
    FUN_00826a9f -->|"call"| FUN_00825d50_callee
    _isdigit_callee["_isdigit"]
    FUN_00826a9f -->|"call"| _isdigit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825d50` | `—` | `0x825d50` | `0x826aa8` | No | No |  |
| `_isdigit` | `—` | `0x822789` | `0x826ab7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82136d` | FUN_0082134f | — | DATA | No | Yes |
