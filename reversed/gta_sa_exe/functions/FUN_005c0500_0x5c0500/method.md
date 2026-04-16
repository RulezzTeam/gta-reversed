# Function: `FUN_005c0500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c0500` |
| **Signature** | `undefined FUN_005c0500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5c0500\n0x5c051d"]
    BB1["Block 1\n0x5c0522\n0x5c0534"]
    BB2["Block 2\n0x5c0536\n0x5c053e"]
    BB3["Block 3\n0x5c0544\n0x5c0559"]
    BB4["Block 4\n0x5c055b\n0x5c056b"]
    BB5["Block 5\n0x5c0570\n0x5c0584"]
    BB6["Block 6\n0x5c0586\n0x5c058b"]
    BB7["Block 7\n0x5c0590\n0x5c059b"]
    BB8["Block 8\n0x5c059d\n0x5c05e6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c0500 | 0x5c051d | 0 | 1 |
| 1 | 0x5c0522 | 0x5c0534 | 2 | 2 |
| 2 | 0x5c0536 | 0x5c053e | 1 | 1 |
| 3 | 0x5c0544 | 0x5c0559 | 2 | 2 |
| 4 | 0x5c055b | 0x5c056b | 1 | 1 |
| 5 | 0x5c0570 | 0x5c0584 | 2 | 2 |
| 6 | 0x5c0586 | 0x5c058b | 1 | 1 |
| 7 | 0x5c0590 | 0x5c059b | 2 | 2 |
| 8 | 0x5c059d | 0x5c05e6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar2` | local | 9 |
| `in_ECX` | local | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5984b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x5910a0, 8) |
| call_arg | callee: (ram, 0x5c0280, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005c0500["FUN_005c0500"]
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_005c0500
    FUN_005ba400_caller["FUN_005ba400"]
    FUN_005ba400_caller --> FUN_005c0500
    FUN_005984b0_callee["FUN_005984b0"]
    FUN_005c0500 -->|"call"| FUN_005984b0_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_005c0500 -->|"call"| FUN_004a8df0_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_005c0500 -->|"call"| FUN_004a8df0_callee
    FUN_005910a0_callee["FUN_005910a0"]
    FUN_005c0500 -->|"call"| FUN_005910a0_callee
    FUN_005c0280_callee["FUN_005c0280"]
    FUN_005c0500 -->|"call"| FUN_005c0280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_005ba400` | `—` | `0x5ba400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005984b0` | `—` | `0x5984b0` | `0x5c0528` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x5c054a` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x5c0576` | No | No |  |
| `FUN_005910a0` | `—` | `0x5910a0` | `0x5c0592` | No | No |  |
| `FUN_005c0280` | `—` | `0x5c0280` | `0x5c05a2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be49` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba45e` | FUN_005ba400 | — | UNCONDITIONAL_CALL | Yes | Yes |
