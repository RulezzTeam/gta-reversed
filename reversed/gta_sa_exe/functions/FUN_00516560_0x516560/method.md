# Function: `FUN_00516560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x516560` |
| **Signature** | `undefined FUN_00516560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x516560\n0x516580"]
    BB1["Block 1\n0x516586\n0x516967"]
    BB2["Block 2\n0x516971\n0x516a55"]
    BB3["Block 3\n0x516a57\n0x516a68"]
    BB4["Block 4\n0x516a6a\n0x516a70"]
    BB5["Block 5\n0x516a7a\n0x516acf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x516560 | 0x516580 | 0 | 2 |
| 1 | 0x516586 | 0x516967 | 1 | 1 |
| 2 | 0x516971 | 0x516a55 | 2 | 2 |
| 3 | 0x516a57 | 0x516a68 | 1 | 2 |
| 4 | 0x516a6a | 0x516a70 | 1 | 1 |
| 5 | 0x516a7a | 0x516acf | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_18` | local | 7 |
| `fStack_c` | local | 3 |
| `fVar3` | local | 1 |
| `fVar8` | local | 2 |
| `iVar2` | local | 1 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |
| `pfVar4` | local | 1 |
| `pfVar6` | local | 2 |
| `puVar5` | local | 1 |
| `uStack_1c` | local | 13 |
| `uStack_20` | local | 13 |
| `uStack_24` | local | 13 |
| `uStack_4` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50d930, 8) |
| call_arg | callee: (ram, 0x59c810, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00516560["FUN_00516560"]
    FUN_0052b730_caller["FUN_0052b730"]
    FUN_0052b730_caller --> FUN_00516560
    FUN_0050d930_callee["FUN_0050d930"]
    FUN_00516560 -->|"call"| FUN_0050d930_callee
    FUN_0059c810_callee["FUN_0059c810"]
    FUN_00516560 -->|"call"| FUN_0059c810_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00516560 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_00516560 -->|"call"| None_callee
    None_callee[""]
    FUN_00516560 -->|"call"| None_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00516560 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00516560 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00516560 -->|"call"| FUN_0059c730_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00516560 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00516560 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_00516560 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052b730` | `—` | `0x52b730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050d930` | `—` | `0x50d930` | `0x51698c` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x5169ae` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5169ce` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5169d7` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5169fb` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x516a12` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x516a1e` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x516a2e` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x516a81` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x516aa1` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x516ab1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52ba68` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
