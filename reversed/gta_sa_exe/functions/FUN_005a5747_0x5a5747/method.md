# Function: `FUN_005a5747`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a5747` |
| **Signature** | `undefined FUN_005a5747(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5a5747\n0x5a577f"]
    BB1["Block 1\n0x5a5781\n0x5a5781"]
    BB2["Block 2\n0x5a5783\n0x5a5788"]
    BB3["Block 3\n0x5a5789\n0x5a5789"]
    BB4["Block 4\n0x5a578b\n0x5a57a7"]
    BB5["Block 5\n0x5a5789\n0x5a5789"]
    BB6["Block 6\n0x5a5781\n0x5a5781"]
    BB0 -->|"fallthrough"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a5747 | 0x5a577f | 0 | 1 |
| 1 | 0x5a5781 | 0x5a5781 | 2 | 2 |
| 2 | 0x5a5783 | 0x5a5788 | 1 | 1 |
| 3 | 0x5a5789 | 0x5a5789 | 2 | 2 |
| 4 | 0x5a578b | 0x5a57a7 | 1 | 0 |
| 5 | 0x5a5789 | 0x5a5789 | 1 | 1 |
| 6 | 0x5a5781 | 0x5a5781 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 1 |
| `puVar2` | local | 7 |
| `puVar3` | local | 7 |
| `uVar1` | local | 1 |
| `uVar5` | local | 4 |
| `uVar6` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb230, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000e8, 4) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x7f37c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a5747["FUN_005a5747"]
    FUN_00407eda_caller["FUN_00407eda"]
    FUN_00407eda_caller --> FUN_005a5747
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_005a5747 -->|"call"| FUN_007fb230_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005a5747 -->|"call"| FUN_007fb2d0_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005a5747 -->|"call"| FUN_007fb2d0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005a5747 -->|"call"| FUN_007faec0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005a5747 -->|"call"| FUN_007faec0_callee
    FUN_007f37c0_callee["FUN_007f37c0"]
    FUN_005a5747 -->|"call"| FUN_007f37c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407eda` | `—` | `0x407eda` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x5a5756` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5a5762` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5a576e` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5a578b` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5a5791` | No | No |  |
| `FUN_007f37c0` | `—` | `0x7f37c0` | `0x5a5797` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407edf` | FUN_00407eda | — | UNCONDITIONAL_CALL | Yes | Yes |
