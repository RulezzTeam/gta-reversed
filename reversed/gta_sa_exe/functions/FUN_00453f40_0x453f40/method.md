# Function: `FUN_00453f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x453f40` |
| **Signature** | `undefined FUN_00453f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x453f40\n0x453f74"]
    BB1["Block 1\n0x453f76\n0x453f76"]
    BB2["Block 2\n0x453f80\n0x453f87"]
    BB3["Block 3\n0x453f89\n0x453f8b"]
    BB4["Block 4\n0x453f90\n0x453f90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x453f40 | 0x453f74 | 0 | 2 |
| 1 | 0x453f76 | 0x453f76 | 1 | 1 |
| 2 | 0x453f80 | 0x453f87 | 2 | 2 |
| 3 | 0x453f89 | 0x453f8b | 1 | 1 |
| 4 | 0x453f90 | 0x453f90 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5e4500, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00453f40["FUN_00453f40"]
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00453f40 -->|"call"| FUN_0053fb70_callee
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_00453f40 -->|"call"| FUN_005e4500_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x453f52` | No | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x453f8b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d0954` | — | — | DATA | No | Yes |
| `0x4543f1` | — | — | DATA | No | Yes |
