# Function: `FUN_01291a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1291a10` |
| **Signature** | `undefined FUN_01291a10(void)` |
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
    BB0["Block 0\n0x1291a10\n0x1291a10"]
    BB1["Block 1\n0x1291c45\n0x1291cad"]
    BB2["Block 2\n0x1291a16\n0x1291a7c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1291a10 | 0x1291a10 | 0 | 2 |
| 1 | 0x1291c45 | 0x1291cad | 1 | 0 |
| 2 | 0x1291a16 | 0x1291a7c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_CF` | local | 1 |
| `in_ZF` | local | 1 |
| `puStack_c` | local | 4 |
| `pvStack_10` | local | 4 |
| `uStack_8` | local | 4 |
| `uVar2` | local | 1 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1291a52, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1291c83, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01291a10["FUN_01291a10"]
    FUN_01242770_caller["FUN_01242770"]
    FUN_01242770_caller --> FUN_01291a10
    FUN_01291a52_callee["FUN_01291a52"]
    FUN_01291a10 -->|"call"| FUN_01291a52_callee
    None_callee[""]
    FUN_01291a10 -->|"call"| None_callee
    None_callee[""]
    FUN_01291a10 -->|"call"| None_callee
    None_callee[""]
    FUN_01291a10 -->|"call"| None_callee
    None_callee[""]
    FUN_01291a10 -->|"call"| None_callee
    FUN_01291c83_callee["FUN_01291c83"]
    FUN_01291a10 -->|"call"| FUN_01291c83_callee
    None_callee[""]
    FUN_01291a10 -->|"call"| None_callee
    None_callee[""]
    FUN_01291a10 -->|"call"| None_callee
    None_callee[""]
    FUN_01291a10 -->|"call"| None_callee
    None_callee[""]
    FUN_01291a10 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242770` | `—` | `0x1242770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01291a52` | `—` | `0x1291a52` | `0x1291a45` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1291a66` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1291a66` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1291a71` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1291a71` | No | No |  |
| `FUN_01291c83` | `—` | `0x1291c83` | `0x1291c74` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1291c97` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1291c97` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1291ca2` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1291ca2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124281f` | FUN_01242770 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1291c45` | FUN_01291a10 | FUN_01291a10 | — | CONDITIONAL_JUMP | No | Yes |
