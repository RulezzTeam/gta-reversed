# Function: `FUN_0043e330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43e330` |
| **Signature** | `undefined FUN_0043e330(void)` |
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
    BB0["Block 0\n0x43e330\n0x43e35f"]
    BB1["Block 1\n0x43e361\n0x43e36e"]
    BB2["Block 2\n0x43e370\n0x43e37f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43e330 | 0x43e35f | 0 | 2 |
| 1 | 0x43e361 | 0x43e36e | 1 | 1 |
| 2 | 0x43e370 | 0x43e37f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_8` | local | 3 |
| `puVar1` | local | 1 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0043e330["FUN_0043e330"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0043e330 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0043e330 -->|"call"| FUN_0061a390_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x43e349` | No | No |  |
| `FUN_0061a390` | `—` | `0x61a390` | `0x43e363` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x859584` | — | — | DATA | No | Yes |
