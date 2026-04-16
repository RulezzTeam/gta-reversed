# Function: `FUN_00733a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733a20` |
| **Signature** | `undefined FUN_00733a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x733a20\n0x733a5d"]
    BB1["Block 1\n0x733a62\n0x733a84"]
    BB2["Block 2\n0x733a86\n0x733adb"]
    BB3["Block 3\n0x733ae0\n0x733b02"]
    BB4["Block 4\n0x733b04\n0x733b59"]
    BB5["Block 5\n0x733b60\n0x733b82"]
    BB6["Block 6\n0x733b84\n0x733bd9"]
    BB7["Block 7\n0x733be0\n0x733c02"]
    BB8["Block 8\n0x733c04\n0x733c59"]
    BB9["Block 9\n0x733c60\n0x733c82"]
    BB10["Block 10\n0x733c84\n0x733cd9"]
    BB11["Block 11\n0x733ce0\n0x733d02"]
    BB12["Block 12\n0x733d04\n0x733d05"]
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
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733a20 | 0x733a5d | 0 | 1 |
| 1 | 0x733a62 | 0x733a84 | 2 | 2 |
| 2 | 0x733a86 | 0x733adb | 1 | 1 |
| 3 | 0x733ae0 | 0x733b02 | 2 | 2 |
| 4 | 0x733b04 | 0x733b59 | 1 | 1 |
| 5 | 0x733b60 | 0x733b82 | 2 | 2 |
| 6 | 0x733b84 | 0x733bd9 | 1 | 1 |
| 7 | 0x733be0 | 0x733c02 | 2 | 2 |
| 8 | 0x733c04 | 0x733c59 | 1 | 1 |
| 9 | 0x733c60 | 0x733c82 | 2 | 2 |
| 10 | 0x733c84 | 0x733cd9 | 1 | 1 |
| 11 | 0x733ce0 | 0x733d02 | 2 | 2 |
| 12 | 0x733d04 | 0x733d05 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 18 |
| `puVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x100000e0, 4) |
| global_write | addr: (unique, 0x100000e4, 4) |
| global_write | addr: (unique, 0x100000e8, 4) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x100000f4, 4) |
| global_write | addr: (unique, 0x100000f8, 4) |
| global_write | addr: (unique, 0x100000fc, 4) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x10000108, 4) |
| global_write | addr: (unique, 0x1000010c, 4) |
| global_write | addr: (unique, 0x10000110, 4) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x1000011c, 4) |
| global_write | addr: (unique, 0x10000120, 4) |
| global_write | addr: (unique, 0x10000124, 4) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x10000130, 4) |
| global_write | addr: (unique, 0x10000134, 4) |
| global_write | addr: (unique, 0x10000138, 4) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x10000144, 4) |
| global_write | addr: (unique, 0x10000148, 4) |
| global_write | addr: (unique, 0x1000014c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00733a20["FUN_00733a20"]
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_00733a20
    operator_new_callee["operator_new"]
    FUN_00733a20 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_00733a20 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_00733a20 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_00733a20 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_00733a20 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_00733a20 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd600` | `—` | `0x5bd600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x821195` | `0x733a26` | No | Yes | operator_new |
| `operator_new` | `—` | `0x821195` | `0x733a9f` | No | Yes | operator_new |
| `operator_new` | `—` | `0x821195` | `0x733b1d` | No | Yes | operator_new |
| `operator_new` | `—` | `0x821195` | `0x733b9d` | No | Yes | operator_new |
| `operator_new` | `—` | `0x821195` | `0x733c1d` | No | Yes | operator_new |
| `operator_new` | `—` | `0x821195` | `0x733c9d` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd615` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
