# Function: `FUN_00d56310`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd56310` |
| **Signature** | `undefined FUN_00d56310(void)` |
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
    BB0["Block 0\n0xd56310\n0xd5631a"]
    BB1["Block 1\n0xd56323\n0xd5636b"]
    BB2["Block 2\n0xd5636d\n0xd56370"]
    BB3["Block 3\n0xd5631c\n0xd56321"]
    BB4["Block 4\n0xd56375\n0xd56378"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd56310 | 0xd5631a | 0 | 2 |
| 1 | 0xd56323 | 0xd5636b | 1 | 2 |
| 2 | 0xd5636d | 0xd56370 | 1 | 1 |
| 3 | 0xd5631c | 0xd56321 | 1 | 1 |
| 4 | 0xd56375 | 0xd56378 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_18` | local | 5 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_1c` | local | 2 |
| `uStack_24` | local | 2 |
| `uStack_28` | local | 2 |
| `uStack_2c` | local | 2 |
| `uStack_30` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00d56310["FUN_00d56310"]
    None_callee[""]
    FUN_00d56310 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xd5635b` | Yes | No |  |
