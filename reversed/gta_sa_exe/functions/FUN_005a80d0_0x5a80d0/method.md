# Function: `FUN_005a80d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a80d0` |
| **Signature** | `undefined FUN_005a80d0(void)` |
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
    BB0["Block 0\n0x5a80d0\n0x5a80d2"]
    BB1["Block 1\n0x5a80d5\n0x5a80e8"]
    BB2["Block 2\n0x5a80ea\n0x5a80ea"]
    BB3["Block 3\n0x5a80f1\n0x5a80f5"]
    BB4["Block 4\n0x5a80f7\n0x5a8115"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a80d0 | 0x5a80d2 | 0 | 1 |
| 1 | 0x5a80d5 | 0x5a80e8 | 2 | 2 |
| 2 | 0x5a80ea | 0x5a80ea | 1 | 1 |
| 3 | 0x5a80f1 | 0x5a80f5 | 2 | 2 |
| 4 | 0x5a80f7 | 0x5a8115 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `iVar1` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a7ea0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x407610, 8) |
| call_arg | callee: (ram, 0x5a7b30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a80d0["FUN_005a80d0"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_005a80d0
    FUN_005a7ea0_callee["FUN_005a7ea0"]
    FUN_005a80d0 -->|"call"| FUN_005a7ea0_callee
    thunk_FUN_01567b90_callee["thunk_FUN_01567b90"]
    FUN_005a80d0 -->|"call"| thunk_FUN_01567b90_callee
    FUN_005a7b30_callee["FUN_005a7b30"]
    FUN_005a80d0 -->|"call"| FUN_005a7b30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a7ea0` | `—` | `0x5a7ea0` | `0x5a80d6` | No | No |  |
| `thunk_FUN_01567b90` | `—` | `0x407610` | `0x5a8108` | No | Yes | FUN_01567b90 |
| `FUN_005a7b30` | `—` | `0x5a7b30` | `0x5a8115` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba215` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
