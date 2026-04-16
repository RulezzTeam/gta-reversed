# Function: `FUN_01021260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1021260` |
| **Signature** | `undefined FUN_01021260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1021260\n0x1021267"]
    BB1["Block 1\n0x1021269\n0x1021272"]
    BB2["Block 2\n0x1021274\n0x1021278"]
    BB3["Block 3\n0x102127a\n0x1021286"]
    BB4["Block 4\n0x1021288\n0x102128c"]
    BB5["Block 5\n0x102128e\n0x1021297"]
    BB6["Block 6\n0x1021299\n0x102129c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1021260 | 0x1021267 | 0 | 2 |
| 1 | 0x1021269 | 0x1021272 | 1 | 1 |
| 2 | 0x1021274 | 0x1021278 | 2 | 2 |
| 3 | 0x102127a | 0x1021286 | 1 | 1 |
| 4 | 0x1021288 | 0x102128c | 2 | 2 |
| 5 | 0x102128e | 0x1021297 | 1 | 1 |
| 6 | 0x1021299 | 0x102129c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | uint * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x155782e, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01021260["FUN_01021260"]
    None_callee[""]
    FUN_01021260 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155782e, 4)` | `—` | `(ram, 0x155782e, 4)` | `0x102127a` | Yes | No |  |
