# Function: `FUN_006d2740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2740` |
| **Signature** | `undefined FUN_006d2740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2740\n0x6d2912"]
    BB1["Block 1\n0x6d2928\n0x6d2949"]
    BB2["Block 2\n0x6d2914\n0x6d2925"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2740 | 0x6d2912 | 0 | 2 |
| 1 | 0x6d2928 | 0x6d2949 | 1 | 0 |
| 2 | 0x6d2914 | 0x6d2925 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar2` | local | 1 |
| `fVar5` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar1` | local | 1 |
| `pfVar6` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x59c810, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x542a50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2740["FUN_006d2740"]
    FUN_006dbce0_caller["FUN_006dbce0"]
    FUN_006dbce0_caller --> FUN_006d2740
    FUN_00822130_callee["FUN_00822130"]
    FUN_006d2740 -->|"call"| FUN_00822130_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_006d2740 -->|"call"| FUN_00822130_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_006d2740 -->|"call"| FUN_00822130_callee
    FUN_0059c810_callee["FUN_0059c810"]
    FUN_006d2740 -->|"call"| FUN_0059c810_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006d2740 -->|"call"| FUN_0059c790_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006d2740 -->|"call"| FUN_00542a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006dbce0` | `—` | `0x6dbce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00822130` | `—` | `0x822130` | `0x6d27e2` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6d27f6` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6d280a` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x6d281a` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6d2869` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6d28ff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6dcd5e` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
