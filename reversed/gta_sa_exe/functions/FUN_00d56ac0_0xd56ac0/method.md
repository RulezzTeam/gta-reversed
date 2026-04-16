# Function: `FUN_00d56ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd56ac0` |
| **Signature** | `undefined FUN_00d56ac0(void)` |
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
    BB0["Block 0\n0xd56ac0\n0xd56b08"]
    BB1["Block 1\n0xd56b0a\n0xd56b0d"]
    BB2["Block 2\n0xd56b12\n0xd56b15"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd56ac0 | 0xd56b08 | 0 | 2 |
| 1 | 0xd56b0a | 0xd56b0d | 1 | 1 |
| 2 | 0xd56b12 | 0xd56b15 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_18` | local | 4 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uStack_1c` | local | 2 |
| `uStack_24` | local | 2 |
| `uStack_28` | local | 2 |
| `uStack_2c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d56ac0["FUN_00d56ac0"]
    None_callee[""]
    FUN_00d56ac0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xd56af8` | Yes | No |  |
