# Function: `FUN_00509230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509230` |
| **Signature** | `undefined FUN_00509230(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x509230\n0x50926b"]
    BB1["Block 1\n0x509270\n0x509275"]
    BB2["Block 2\n0x509277\n0x50929a"]
    BB3["Block 3\n0x50929d\n0x50929d"]
    BB4["Block 4\n0x50929f\n0x5092a1"]
    BB5["Block 5\n0x5092a4\n0x5092a4"]
    BB6["Block 6\n0x5092a6\n0x5092b9"]
    BB7["Block 7\n0x5092a4\n0x5092a4"]
    BB8["Block 8\n0x50929d\n0x50929d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x509230 | 0x50926b | 0 | 1 |
| 1 | 0x509270 | 0x509275 | 2 | 2 |
| 2 | 0x509277 | 0x50929a | 1 | 1 |
| 3 | 0x50929d | 0x50929d | 2 | 2 |
| 4 | 0x50929f | 0x5092a1 | 1 | 1 |
| 5 | 0x5092a4 | 0x5092a4 | 2 | 2 |
| 6 | 0x5092a6 | 0x5092b9 | 1 | 0 |
| 7 | 0x5092a4 | 0x5092a4 | 1 | 1 |
| 8 | 0x50929d | 0x50929d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `cVar1` | local | 1 |
| `in_stack_00000014` | local | 7 |
| `pcVar2` | local | 9 |
| `puStack_10` | local | 4 |
| `pvStack_14` | local | 4 |
| `uStack_c` | local | 4 |
| `uVar3` | local | 1 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000b3, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x508930, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00509230["FUN_00509230"]
    operator_new_callee["operator_new"]
    FUN_00509230 -->|"call"| operator_new_callee
    FUN_00508930_callee["FUN_00508930"]
    FUN_00509230 -->|"call"| FUN_00508930_callee
    _free_callee["_free"]
    FUN_00509230 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x509283` | No | No |  |
| `FUN_00508930` | `—` | `0x508930` | `0x5092b3` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x5092b9` | No | Yes | _free |
