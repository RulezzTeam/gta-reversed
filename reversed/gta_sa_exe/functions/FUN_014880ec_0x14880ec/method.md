# Function: `FUN_014880ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14880ec` |
| **Signature** | `undefined FUN_014880ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x14880ec\n0x148811a"]
    BB1["Block 1\n0x1488120\n0x1488133"]
    BB2["Block 2\n0x1488139\n0x1488143"]
    BB3["Block 3\n0x1488151\n0x148818e"]
    BB4["Block 4\n0x1488145\n0x148814f"]
    BB5["Block 5\n0x1488194\n0x14881c2"]
    BB6["Block 6\n0x14881c5\n0x14881e5"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14880ec | 0x148811a | 0 | 2 |
| 1 | 0x1488120 | 0x1488133 | 1 | 2 |
| 2 | 0x1488139 | 0x1488143 | 1 | 2 |
| 3 | 0x1488151 | 0x148818e | 1 | 1 |
| 4 | 0x1488145 | 0x148814f | 1 | 1 |
| 5 | 0x1488194 | 0x14881c2 | 2 | 1 |
| 6 | 0x14881c5 | 0x14881e5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 12 |
| `iStack_84` | local | 10 |
| `iStack_c0` | local | 2 |
| `iVar1` | local | 2 |
| `puStack_c` | local | 13 |
| `uStack_80` | local | 10 |
| `uStack_c4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x1484f7c, 8) |
| call_arg | callee: (ram, 0x148824c, 8) |
| call_arg | callee: (ram, 0x100111bc, 4) |
| call_arg | callee: (ram, 0x10011048, 4) |
| call_arg | callee: (ram, 0x14853cc, 8) |
| call_arg | callee: (ram, 0x148e90c, 8) |
| call_arg | callee: (ram, 0x14881ec, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014880ec["FUN_014880ec"]
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_014880ec -->|"call"| FUN_0148971c_callee
    FUN_01484f7c_callee["FUN_01484f7c"]
    FUN_014880ec -->|"call"| FUN_01484f7c_callee
    FUN_0148824c_callee["FUN_0148824c"]
    FUN_014880ec -->|"call"| FUN_0148824c_callee
    None_callee[""]
    FUN_014880ec --->|"indirect"| None_callee
    None_callee[""]
    FUN_014880ec --->|"indirect"| None_callee
    FUN_014853cc_callee["FUN_014853cc"]
    FUN_014880ec -->|"call"| FUN_014853cc_callee
    FUN_0148e90c_callee["FUN_0148e90c"]
    FUN_014880ec -->|"call"| FUN_0148e90c_callee
    FUN_014881ec_callee["FUN_014881ec"]
    FUN_014880ec -->|"call"| FUN_014881ec_callee
    FUN_01486e0c_callee["FUN_01486e0c"]
    FUN_014880ec -->|"call"| FUN_01486e0c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148971c` | `—` | `0x148971c` | `0x14880f8` | No | No |  |
| `FUN_01484f7c` | `—` | `0x1484f7c` | `0x14880fd` | No | No |  |
| `FUN_0148824c` | `—` | `0x148824c` | `0x148810e` | No | No |  |
| `(ram, 0x100111bc, 4)` | `—` | `(ram, 0x100111bc, 4)` | `0x148812b` | Yes | No |  |
| `(ram, 0x10011048, 4)` | `—` | `(ram, 0x10011048, 4)` | `0x1488155` | Yes | No |  |
| `FUN_014853cc` | `—` | `0x14853cc` | `0x1488189` | No | No |  |
| `FUN_0148e90c` | `—` | `0x148e90c` | `0x14881a2` | No | No |  |
| `FUN_014881ec` | `—` | `0x14881ec` | `0x14881bd` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x14881d1` | No | No |  |
