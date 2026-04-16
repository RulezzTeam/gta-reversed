# Function: `FUN_010950a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10950a0` |
| **Signature** | `undefined FUN_010950a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x10950a0\n0x10950b5"]
    BB1["Block 1\n0x10950b9\n0x10950c0"]
    BB2["Block 2\n0x10950cb\n0x10950d1"]
    BB3["Block 3\n0x10950c2\n0x10950d3"]
    BB4["Block 4\n0x10950d9\n0x10950e7"]
    BB5["Block 5\n0x1095103\n0x1095116"]
    BB6["Block 6\n0x10950e9\n0x1095101"]
    BB7["Block 7\n0x109511b\n0x109511e"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10950a0 | 0x10950b5 | 0 | 2 |
| 1 | 0x10950b9 | 0x10950c0 | 1 | 1 |
| 2 | 0x10950cb | 0x10950d1 | 2 | 2 |
| 3 | 0x10950c2 | 0x10950d3 | 1 | 1 |
| 4 | 0x10950d9 | 0x10950e7 | 2 | 2 |
| 5 | 0x1095103 | 0x1095116 | 1 | 1 |
| 6 | 0x10950e9 | 0x1095101 | 1 | 1 |
| 7 | 0x109511b | 0x109511e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | char * |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1095350, 8) |
| call_arg | callee: (ram, 0x1095130, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_010950a0["FUN_010950a0"]
    FUN_01095350_callee["FUN_01095350"]
    FUN_010950a0 -->|"call"| FUN_01095350_callee
    FUN_01095130_callee["FUN_01095130"]
    FUN_010950a0 -->|"call"| FUN_01095130_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01095350` | `—` | `0x1095350` | `0x10950fc` | No | No |  |
| `FUN_01095130` | `—` | `0x1095130` | `0x1095116` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153faf8` | — | — | DATA | No | Yes |
