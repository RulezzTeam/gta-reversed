# Function: `FUN_00455390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455390` |
| **Signature** | `undefined FUN_00455390(void)` |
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
    BB0["Block 0\n0x455390\n0x455406"]
    BB1["Block 1\n0x45542f\n0x455468"]
    BB2["Block 2\n0x455408\n0x45542e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455390 | 0x455406 | 0 | 2 |
| 1 | 0x45542f | 0x455468 | 1 | 0 |
| 2 | 0x455408 | 0x45542e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 3 |
| `fVar3` | local | 2 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x506ea0, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x447b80, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x447b80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00455390["FUN_00455390"]
    FUN_004564f6_caller["FUN_004564f6"]
    FUN_004564f6_caller --> FUN_00455390
    FUN_00506ea0_callee["FUN_00506ea0"]
    FUN_00455390 -->|"call"| FUN_00506ea0_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00455390 -->|"call"| FUN_0055c180_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00455390 -->|"call"| FUN_00558e40_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00455390 -->|"call"| FUN_0055c180_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00455390 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00455390 -->|"call"| FUN_00558e40_callee
    thunk_FUN_0156cc60_callee["thunk_FUN_0156cc60"]
    FUN_00455390 -->|"call"| thunk_FUN_0156cc60_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00455390 -->|"call"| FUN_00558e40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00455390 -->|"call"| FUN_00821b40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_00455390 -->|"call"| FUN_00558e40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00455390 -->|"call"| FUN_00821b40_callee
    thunk_FUN_0156cc60_callee["thunk_FUN_0156cc60"]
    FUN_00455390 -->|"call"| thunk_FUN_0156cc60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004564f6` | `—` | `0x4564f6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `—` | `0x506ea0` | `0x45539f` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x4553ae` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4553b8` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x4553ce` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4553e7` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4553f5` | No | No |  |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x455416` | No | Yes | FUN_0156cc60 |
| `FUN_00558e40` | `—` | `0x558e40` | `0x455434` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45543c` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x45544c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x455454` | No | No |  |
| `thunk_FUN_0156cc60` | `—` | `0x447b80` | `0x45545f` | No | Yes | FUN_0156cc60 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4567ad` | FUN_004564f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
