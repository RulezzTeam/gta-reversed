# Function: `FUN_007111f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7111f0` |
| **Signature** | `undefined FUN_007111f0(void)` |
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
    BB0["Block 0\n0x7111f0\n0x711258"]
    BB1["Block 1\n0x71125a\n0x71125c"]
    BB2["Block 2\n0x711262\n0x711277"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7111f0 | 0x711258 | 0 | 2 |
| 1 | 0x71125a | 0x71125c | 1 | 1 |
| 2 | 0x711262 | 0x711277 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `fVar1` | local | 1 |
| `fVar3` | local | 3 |
| `fVar4` | local | 1 |
| `iVar2` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x5334f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_007111f0["FUN_007111f0"]
    FUN_00711760_caller["FUN_00711760"]
    FUN_00711760_caller --> FUN_007111f0
    FUN_00535300_callee["FUN_00535300"]
    FUN_007111f0 -->|"call"| FUN_00535300_callee
    FUN_005334f0_callee["FUN_005334f0"]
    FUN_007111f0 -->|"call"| FUN_005334f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00711760` | `—` | `0x711760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x7111f6` | No | No |  |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x711208` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x711820` | FUN_00711760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7118d5` | FUN_00711760 | — | UNCONDITIONAL_CALL | Yes | Yes |
