# Function: `FUN_004e4d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4d10` |
| **Signature** | `undefined FUN_004e4d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4d10\n0x4e4d4f"]
    BB1["Block 1\n0x4e4d9f\n0x4e4daa"]
    BB2["Block 2\n0x4e4dac\n0x4e4db4"]
    BB3["Block 3\n0x4e4db6\n0x4e4dbe"]
    BB4["Block 4\n0x4e4dc0\n0x4e4dc5"]
    BB5["Block 5\n0x4e4dcc\n0x4e4dcc"]
    BB6["Block 6\n0x4e4dc7\n0x4e4dca"]
    BB7["Block 7\n0x4e4dcf\n0x4e4de6"]
    BB8["Block 8\n0x4e4d51\n0x4e4d9d"]
    BB9["Block 9\n0x4e4deb\n0x4e4e08"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4d10 | 0x4e4d4f | 0 | 2 |
| 1 | 0x4e4d9f | 0x4e4daa | 1 | 2 |
| 2 | 0x4e4dac | 0x4e4db4 | 1 | 2 |
| 3 | 0x4e4db6 | 0x4e4dbe | 1 | 2 |
| 4 | 0x4e4dc0 | 0x4e4dc5 | 1 | 2 |
| 5 | 0x4e4dcc | 0x4e4dcc | 1 | 1 |
| 6 | 0x4e4dc7 | 0x4e4dca | 1 | 1 |
| 7 | 0x4e4dcf | 0x4e4de6 | 2 | 1 |
| 8 | 0x4e4d51 | 0x4e4d9d | 1 | 1 |
| 9 | 0x4e4deb | 0x4e4e08 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 4 |
| `puVar3` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | short |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x4ef880, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4d10["FUN_004e4d10"]
    FUN_004ef880_callee["FUN_004ef880"]
    FUN_004e4d10 -->|"call"| FUN_004ef880_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_004e4d10 -->|"call"| FUN_0059acd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef880` | `—` | `0x4ef880` | `0x4e4de6` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x4e4df3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85f330` | — | — | DATA | No | Yes |
