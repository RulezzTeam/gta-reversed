# Function: `FUN_010943e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10943e0` |
| **Signature** | `undefined FUN_010943e0(void)` |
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
    BB0["Block 0\n0x10943e0\n0x1094426"]
    BB1["Block 1\n0x1094431\n0x1094435"]
    BB2["Block 2\n0x1094489\n0x1094490"]
    BB3["Block 3\n0x1094437\n0x1094442"]
    BB4["Block 4\n0x1094444\n0x109445e"]
    BB5["Block 5\n0x1094460\n0x1094484"]
    BB6["Block 6\n0x1094428\n0x1094487"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10943e0 | 0x1094426 | 0 | 1 |
| 1 | 0x1094431 | 0x1094435 | 2 | 2 |
| 2 | 0x1094489 | 0x1094490 | 1 | 0 |
| 3 | 0x1094437 | 0x1094442 | 1 | 2 |
| 4 | 0x1094444 | 0x109445e | 1 | 2 |
| 5 | 0x1094460 | 0x1094484 | 1 | 1 |
| 6 | 0x1094428 | 0x1094487 | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `cVar4` | local | 1 |
| `iStack_10` | local | 4 |
| `iStack_8` | local | 4 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1094150, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x1557842, 4) |
| call_arg | callee: (ram, 0x10944f0, 8) |
| call_arg | callee: (ram, 0x10944c0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010943e0["FUN_010943e0"]
    FUN_010942c0_caller["FUN_010942c0"]
    FUN_010942c0_caller --> FUN_010943e0
    FUN_010946e0_caller["FUN_010946e0"]
    FUN_010946e0_caller --> FUN_010943e0
    _vector_constructor_iterator__callee["`vector_constructor_iterator'"]
    FUN_010943e0 -->|"call"| _vector_constructor_iterator__callee
    _memset_callee["_memset"]
    FUN_010943e0 -->|"call"| _memset_callee
    None_callee[""]
    FUN_010943e0 --->|"indirect"| None_callee
    FUN_010944f0_callee["FUN_010944f0"]
    FUN_010943e0 -->|"call"| FUN_010944f0_callee
    FUN_010944c0_callee["FUN_010944c0"]
    FUN_010943e0 -->|"call"| FUN_010944c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010942c0` | `—` | `0x10942c0` |
| `FUN_010946e0` | `—` | `0x10946e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``vector_constructor_iterator'` | `—` | `0x1094150` | `0x10943f7` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1094407` | No | No |  |
| `(ram, 0x1557842, 4)` | `—` | `(ram, 0x1557842, 4)` | `0x1094416` | Yes | No |  |
| `FUN_010944f0` | `—` | `0x10944f0` | `0x1094454` | No | No |  |
| `FUN_010944c0` | `—` | `0x10944c0` | `0x1094467` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10942fa` | FUN_010942c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109471a` | FUN_010946e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
