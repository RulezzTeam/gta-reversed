# Function: `FUN_0060d790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60d790` |
| **Signature** | `undefined FUN_0060d790(void)` |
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
    BB0["Block 0\n0x60d790\n0x60d7c7"]
    BB1["Block 1\n0x60d7d5\n0x60d7d5"]
    BB2["Block 2\n0x60d7c9\n0x60d7d3"]
    BB3["Block 3\n0x60d7d7\n0x60d7f0"]
    BB4["Block 4\n0x60d7f2\n0x60d7f2"]
    BB5["Block 5\n0x60d7fc\n0x60d840"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60d790 | 0x60d7c7 | 0 | 2 |
| 1 | 0x60d7d5 | 0x60d7d5 | 1 | 1 |
| 2 | 0x60d7c9 | 0x60d7d3 | 1 | 1 |
| 3 | 0x60d7d7 | 0x60d7f0 | 2 | 2 |
| 4 | 0x60d7f2 | 0x60d7f2 | 1 | 1 |
| 5 | 0x60d7fc | 0x60d840 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4720, 8) |
| call_arg | callee: (ram, 0x60d5b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x439a80, 8) |
| call_arg | callee: (ram, 0x563220, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060d790["FUN_0060d790"]
    FUN_005e4720_callee["FUN_005e4720"]
    FUN_0060d790 -->|"call"| FUN_005e4720_callee
    FUN_0060d5b0_callee["FUN_0060d5b0"]
    FUN_0060d790 -->|"call"| FUN_0060d5b0_callee
    FUN_00439a80_callee["FUN_00439a80"]
    FUN_0060d790 -->|"call"| FUN_00439a80_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_0060d790 -->|"call"| FUN_00563220_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4720` | `—` | `0x5e4720` | `0x60d7ad` | No | No |  |
| `FUN_0060d5b0` | `—` | `0x60d5b0` | `0x60d7ce` | No | No |  |
| `FUN_00439a80` | `—` | `0x439a80` | `0x60d808` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x60d814` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46690f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
