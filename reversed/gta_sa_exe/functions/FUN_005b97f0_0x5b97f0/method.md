# Function: `FUN_005b97f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b97f0` |
| **Signature** | `undefined FUN_005b97f0(void)` |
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
    BB0["Block 0\n0x5b97f0\n0x5b9823"]
    BB1["Block 1\n0x5b9830\n0x5b9861"]
    BB2["Block 2\n0x5b9863\n0x5b9872"]
    BB3["Block 3\n0x5b9874\n0x5b9874"]
    BB4["Block 4\n0x5b987a\n0x5b9897"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b97f0 | 0x5b9823 | 0 | 1 |
| 1 | 0x5b9830 | 0x5b9861 | 2 | 2 |
| 2 | 0x5b9863 | 0x5b9872 | 1 | 2 |
| 3 | 0x5b9874 | 0x5b9874 | 1 | 1 |
| 4 | 0x5b987a | 0x5b9897 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar1` | local | 1 |
| `fVar4` | local | 1 |
| `iVar3` | local | 3 |
| `iVar6` | local | 7 |
| `pfVar2` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x858114, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x4d9e80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b97f0["FUN_005b97f0"]
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> FUN_005b97f0
    FUN_00822130_callee["FUN_00822130"]
    FUN_005b97f0 -->|"call"| FUN_00822130_callee
    None_callee[""]
    FUN_005b97f0 -->|"call"| None_callee
    None_callee[""]
    FUN_005b97f0 -->|"call"| None_callee
    FUN_004d9e80_callee["FUN_004d9e80"]
    FUN_005b97f0 -->|"call"| FUN_004d9e80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9c60` | `—` | `0x5b9c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00822130` | `—` | `0x822130` | `0x5b983a` | No | No |  |
| `0x858114` | `—` | `0x858114` | `0x5b9868` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x5b9874` | No | No |  |
| `FUN_004d9e80` | `—` | `0x4d9e80` | `0x5b9886` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9dc6` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
