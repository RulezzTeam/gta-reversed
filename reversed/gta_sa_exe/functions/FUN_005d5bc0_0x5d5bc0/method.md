# Function: `FUN_005d5bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5bc0` |
| **Signature** | `undefined FUN_005d5bc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5bc0\n0x5d5c12"]
    BB1["Block 1\n0x5d5c18\n0x5d5c56"]
    BB2["Block 2\n0x5d5c5c\n0x5d5c62"]
    BB3["Block 3\n0x5d5c66\n0x5d5c68"]
    BB4["Block 4\n0x5d5c6e\n0x5d5c9e"]
    BB5["Block 5\n0x5d5ca2\n0x5d5cef"]
    BB6["Block 6\n0x5d5cfd\n0x5d5d17"]
    BB7["Block 7\n0x5d5d1d\n0x5d5d37"]
    BB8["Block 8\n0x5d5d3d\n0x5d5d4e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5bc0 | 0x5d5c12 | 0 | 1 |
| 1 | 0x5d5c18 | 0x5d5c56 | 2 | 2 |
| 2 | 0x5d5c5c | 0x5d5c62 | 1 | 1 |
| 3 | 0x5d5c66 | 0x5d5c68 | 2 | 2 |
| 4 | 0x5d5c6e | 0x5d5c9e | 1 | 1 |
| 5 | 0x5d5ca2 | 0x5d5cef | 2 | 2 |
| 6 | 0x5d5cfd | 0x5d5d17 | 2 | 2 |
| 7 | 0x5d5d1d | 0x5d5d37 | 2 | 2 |
| 8 | 0x5d5d3d | 0x5d5d4e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar9` | local | 1 |
| `iStack_14` | local | 3 |
| `iStack_18` | local | 3 |
| `iStack_1c` | local | 3 |
| `iStack_28` | local | 3 |
| `iVar1` | local | 1 |
| `iVar10` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar6` | local | 1 |
| `iVar8` | local | 1 |
| `pbVar7` | local | 3 |
| `piVar5` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| global_write | addr: (unique, 0x100000f5, 4) |
| call_arg | callee: (ram, 0x5a5730, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x7f38a0, 8) |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5bc0["FUN_005d5bc0"]
    FUN_005b8f00_caller["FUN_005b8f00"]
    FUN_005b8f00_caller --> FUN_005d5bc0
    FUN_00731850_callee["FUN_00731850"]
    FUN_005d5bc0 -->|"call"| FUN_00731850_callee
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_005d5bc0 -->|"call"| FUN_007316a0_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_005d5bc0 -->|"call"| FUN_007319c0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_005d5bc0 -->|"call"| FUN_007f3ac0_callee
    FUN_005a5730_callee["FUN_005a5730"]
    FUN_005d5bc0 -->|"call"| FUN_005a5730_callee
    FUN_007f38a0_callee["FUN_007f38a0"]
    FUN_005d5bc0 -->|"call"| FUN_007f38a0_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_005d5bc0 -->|"call"| FUN_007fb2d0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_005d5bc0 -->|"call"| FUN_007faec0_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_005d5bc0 -->|"call"| FUN_007316b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8f00` | `—` | `0x5b8f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731850` | `—` | `0x731850` | `0x5d5bcc` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x5d5bd3` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x5d5bd9` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x5d5be5` | No | No |  |
| `FUN_005a5730` | `—` | `0x5a5730` | `0x5d5c19` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x5d5c2b` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x5d5c42` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x5d5d22` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x5d5d3d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8ffd` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
