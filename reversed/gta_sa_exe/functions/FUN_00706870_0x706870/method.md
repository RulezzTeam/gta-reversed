# Function: `FUN_00706870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706870` |
| **Signature** | `undefined FUN_00706870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x706870\n0x706886"]
    BB1["Block 1\n0x706888\n0x7068f7"]
    BB2["Block 2\n0x7068f9\n0x706963"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706870 | 0x706886 | 0 | 1 |
| 1 | 0x706888 | 0x7068f7 | 2 | 2 |
| 2 | 0x7068f9 | 0x706963 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `iVar1` | local | 4 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 3 |
| `uVar3` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f35d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f35d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f35d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f35d0, 8) |
| call_arg | callee: (ram, 0x705d20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00706870["FUN_00706870"]
    FUN_00706ab0_caller["FUN_00706ab0"]
    FUN_00706ab0_caller --> FUN_00706870
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_00706870 -->|"call"| FUN_007fb020_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_00706870 -->|"call"| FUN_007fb230_callee
    FUN_007f35d0_callee["FUN_007f35d0"]
    FUN_00706870 -->|"call"| FUN_007f35d0_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_00706870 -->|"call"| FUN_007fb020_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_00706870 -->|"call"| FUN_007fb230_callee
    FUN_007f35d0_callee["FUN_007f35d0"]
    FUN_00706870 -->|"call"| FUN_007f35d0_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_00706870 -->|"call"| FUN_007fb020_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_00706870 -->|"call"| FUN_007fb230_callee
    FUN_007f35d0_callee["FUN_007f35d0"]
    FUN_00706870 -->|"call"| FUN_007f35d0_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_00706870 -->|"call"| FUN_007fb020_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_00706870 -->|"call"| FUN_007fb230_callee
    FUN_007f35d0_callee["FUN_007f35d0"]
    FUN_00706870 -->|"call"| FUN_007f35d0_callee
    FUN_00705d20_callee["FUN_00705d20"]
    FUN_00706870 -->|"call"| FUN_00705d20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706ab0` | `—` | `0x706ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x70689a` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x7068a4` | No | No |  |
| `FUN_007f35d0` | `—` | `0x7f35d0` | `0x7068b3` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x7068ca` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x7068d4` | No | No |  |
| `FUN_007f35d0` | `—` | `0x7f35d0` | `0x7068e3` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x70690a` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x706914` | No | No |  |
| `FUN_007f35d0` | `—` | `0x7f35d0` | `0x706924` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x706939` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x706943` | No | No |  |
| `FUN_007f35d0` | `—` | `0x7f35d0` | `0x706952` | No | No |  |
| `FUN_00705d20` | `—` | `0x705d20` | `0x706963` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706ac2` | FUN_00706ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
