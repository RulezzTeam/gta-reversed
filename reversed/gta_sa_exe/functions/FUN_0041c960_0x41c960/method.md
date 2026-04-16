# Function: `FUN_0041c960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c960` |
| **Signature** | `undefined FUN_0041c960(void)` |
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
    BB0["Block 0\n0x41c960\n0x41c995"]
    BB1["Block 1\n0x41c99b\n0x41c99b"]
    BB2["Block 2\n0x41c997\n0x41c999"]
    BB3["Block 3\n0x41c99d\n0x41c9ae"]
    BB4["Block 4\n0x41c9b0\n0x41c9b0"]
    BB5["Block 5\n0x41c9b5\n0x41c9cb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c960 | 0x41c995 | 0 | 2 |
| 1 | 0x41c99b | 0x41c99b | 1 | 1 |
| 2 | 0x41c997 | 0x41c999 | 1 | 1 |
| 3 | 0x41c99d | 0x41c9ae | 2 | 2 |
| 4 | 0x41c9b0 | 0x41c9b0 | 1 | 1 |
| 5 | 0x41c9b5 | 0x41c9cb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x42f5a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0041c960["FUN_0041c960"]
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0041c960 -->|"call"| FUN_00571b70_callee
    FUN_0042f5a0_callee["FUN_0042f5a0"]
    FUN_0041c960 -->|"call"| FUN_0042f5a0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0041c960 -->|"call"| FUN_00821b40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x41c972` | No | No |  |
| `FUN_0042f5a0` | `—` | `0x42f5a0` | `0x41c978` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x41c9bf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x473070` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
