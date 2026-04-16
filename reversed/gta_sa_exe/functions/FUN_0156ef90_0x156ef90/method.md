# Function: `FUN_0156ef90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156ef90` |
| **Signature** | `undefined FUN_0156ef90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x156ef90\n0x156ef9b"]
    BB1["Block 1\n0x156efa0\n0x156efa5"]
    BB2["Block 2\n0x156efa7\n0x156efc7"]
    BB3["Block 3\n0x156efdc\n0x156efe0"]
    BB4["Block 4\n0x156efc9\n0x156efd5"]
    BB5["Block 5\n0x156efd7\n0x156efdb"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156ef90 | 0x156ef9b | 0 | 1 |
| 1 | 0x156efa0 | 0x156efa5 | 2 | 2 |
| 2 | 0x156efa7 | 0x156efc7 | 1 | 2 |
| 3 | 0x156efdc | 0x156efe0 | 1 | 0 |
| 4 | 0x156efc9 | 0x156efd5 | 2 | 2 |
| 5 | 0x156efd7 | 0x156efdb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `lVar2` | local | 3 |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x448740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0156ef90["FUN_0156ef90"]
    FUN_00448740_callee["FUN_00448740"]
    FUN_0156ef90 -->|"call"| FUN_00448740_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00448740` | `—` | `0x448740` | `0x156efc0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x448990` | thunk_FUN_0156ef90 | — | UNCONDITIONAL_JUMP | No | Yes |
