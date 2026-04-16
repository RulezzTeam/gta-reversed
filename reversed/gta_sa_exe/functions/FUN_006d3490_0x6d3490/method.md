# Function: `FUN_006d3490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3490` |
| **Signature** | `undefined FUN_006d3490(void)` |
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
    BB0["Block 0\n0x6d3490\n0x6d3498"]
    BB1["Block 1\n0x6d349a\n0x6d34a6"]
    BB2["Block 2\n0x6d34a8\n0x6d34b4"]
    BB3["Block 3\n0x6d34c1\n0x6d34c4"]
    BB4["Block 4\n0x6d34b6\n0x6d34c0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3490 | 0x6d3498 | 0 | 2 |
| 1 | 0x6d349a | 0x6d34a6 | 1 | 2 |
| 2 | 0x6d34a8 | 0x6d34b4 | 1 | 2 |
| 3 | 0x6d34c1 | 0x6d34c4 | 3 | 0 |
| 4 | 0x6d34b6 | 0x6d34c0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732370, 8) |
| call_arg | callee: (ram, 0x732250, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3490["FUN_006d3490"]
    FUN_00732370_callee["FUN_00732370"]
    FUN_006d3490 -->|"call"| FUN_00732370_callee
    FUN_00732250_callee["FUN_00732250"]
    FUN_006d3490 -->|"call"| FUN_00732250_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732370` | `—` | `0x732370` | `0x6d349b` | No | No |  |
| `FUN_00732250` | `—` | `0x732250` | `0x6d34a9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3a67` | FUN_006d3a50 | — | DATA | No | Yes |
