# Function: `FUN_00706cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706cd0` |
| **Signature** | `undefined FUN_00706cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x706cd0\n0x706e7a"]
    BB1["Block 1\n0x706e80\n0x706e8d"]
    BB2["Block 2\n0x706e8f\n0x706e9e"]
    BB3["Block 3\n0x706ea0\n0x706ead"]
    BB4["Block 4\n0x706eaf\n0x706eba"]
    BB5["Block 5\n0x706ec0\n0x706eca"]
    BB6["Block 6\n0x706ecc\n0x706ecd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706cd0 | 0x706e7a | 0 | 1 |
| 1 | 0x706e80 | 0x706e8d | 2 | 2 |
| 2 | 0x706e8f | 0x706e9e | 1 | 1 |
| 3 | 0x706ea0 | 0x706ead | 2 | 2 |
| 4 | 0x706eaf | 0x706eba | 1 | 1 |
| 5 | 0x706ec0 | 0x706eca | 2 | 2 |
| 6 | 0x706ecc | 0x706ecd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar2` | local | 6 |
| `puVar3` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7f3ac0, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00706cd0["FUN_00706cd0"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_00706cd0
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_00706cd0 -->|"call"| FUN_007316a0_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_00706cd0 -->|"call"| FUN_00731850_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_00706cd0 -->|"call"| FUN_007319c0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00706cd0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00706cd0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00706cd0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00706cd0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00706cd0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00706cd0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00706cd0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00706cd0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00706cd0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00706cd0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00706cd0 -->|"call"| FUN_007f3ac0_callee
    FUN_007f3ac0_callee["FUN_007f3ac0"]
    FUN_00706cd0 -->|"call"| FUN_007f3ac0_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_00706cd0 -->|"call"| FUN_007316b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x706cd1` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x706cdb` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x706ce1` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x706cee` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x706cfe` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x706d0e` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x706d1e` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x706d2e` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x706d3e` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x706d4e` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x706d61` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x706d71` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x706d81` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x706d91` | No | No |  |
| `FUN_007f3ac0` | `—` | `0x7f3ac0` | `0x706da1` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x706dae` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba30b` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
