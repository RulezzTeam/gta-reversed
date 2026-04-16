# Function: `FUN_00d561b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd561b0` |
| **Signature** | `undefined FUN_00d561b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0xd561b0\n0xd561ba"]
    BB1["Block 1\n0xd561bc\n0xd561c0"]
    BB2["Block 2\n0xd561c2\n0xd561c7"]
    BB3["Block 3\n0xd561c9\n0xd5620b"]
    BB4["Block 4\n0xd56212\n0xd56220"]
    BB5["Block 5\n0xd56223\n0xd56226"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd561b0 | 0xd561ba | 0 | 2 |
| 1 | 0xd561bc | 0xd561c0 | 1 | 2 |
| 2 | 0xd561c2 | 0xd561c7 | 2 | 1 |
| 3 | 0xd561c9 | 0xd5620b | 1 | 2 |
| 4 | 0xd56212 | 0xd56220 | 1 | 1 |
| 5 | 0xd56223 | 0xd56226 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_20` | local | 2 |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_24` | local | 2 |
| `uStack_2c` | local | 2 |
| `uStack_30` | local | 2 |
| `uStack_34` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d561b0["FUN_00d561b0"]
    None_callee[""]
    FUN_00d561b0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xd561fb` | Yes | No |  |
