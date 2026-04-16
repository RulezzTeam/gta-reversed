# Function: `FUN_007acd1e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7acd1e` |
| **Signature** | `undefined FUN_007acd1e(void)` |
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
    BB0["Block 0\n0x7acd1e\n0x7acd48"]
    BB1["Block 1\n0x7acd59\n0x7acd6d"]
    BB2["Block 2\n0x7acd85\n0x7acdde"]
    BB3["Block 3\n0x7acd6f\n0x7acd71"]
    BB4["Block 4\n0x7acd73\n0x7acd83"]
    BB5["Block 5\n0x7acd4a\n0x7acd54"]
    BB6["Block 6\n0x7acde0\n0x7acde5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7acd1e | 0x7acd48 | 0 | 2 |
| 1 | 0x7acd59 | 0x7acd6d | 1 | 2 |
| 2 | 0x7acd85 | 0x7acdde | 1 | 1 |
| 3 | 0x7acd6f | 0x7acd71 | 1 | 2 |
| 4 | 0x7acd73 | 0x7acd83 | 1 | 1 |
| 5 | 0x7acd4a | 0x7acd54 | 1 | 1 |
| 6 | 0x7acde0 | 0x7acde5 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x64, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007acd1e["FUN_007acd1e"]
    None_callee[""]
    FUN_007acd1e -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x64, 4)` | `—` | `(const, 0x64, 4)` | `0x7acd4a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7acf8e` | FUN_007acf59 | — | DATA | No | Yes |
