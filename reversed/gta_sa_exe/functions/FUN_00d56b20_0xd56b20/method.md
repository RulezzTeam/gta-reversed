# Function: `FUN_00d56b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd56b20` |
| **Signature** | `undefined FUN_00d56b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0xd56b20\n0xd56b74"]
    BB1["Block 1\n0xd56b76\n0xd56b79"]
    BB2["Block 2\n0xd56b7e\n0xd56b81"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd56b20 | 0xd56b74 | 0 | 2 |
| 1 | 0xd56b76 | 0xd56b79 | 1 | 1 |
| 2 | 0xd56b7e | 0xd56b81 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_18` | local | 4 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_1c` | local | 2 |
| `uStack_24` | local | 2 |
| `uStack_28` | local | 2 |
| `uStack_2c` | local | 2 |
| `uStack_30` | local | 2 |
| `uStack_34` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d56b20["FUN_00d56b20"]
    None_callee[""]
    FUN_00d56b20 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xd56b64` | Yes | No |  |
