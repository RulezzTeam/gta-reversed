# Function: `FUN_00e3bd70`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3bd70` |
| **Signature** | `undefined FUN_00e3bd70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0xe3bd70\n0xe3bd9e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3bd70 | 0xe3bd9e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3cc60, 8) |
| call_arg | callee: (ram, 0xe3cc60, 8) |
| call_arg | callee: (ram, 0xe3cc80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3bd70["FUN_00e3bd70"]
    FUN_0113eca0_caller["FUN_0113eca0"]
    FUN_0113eca0_caller --> FUN_00e3bd70
    FUN_01024910_caller["FUN_01024910"]
    FUN_01024910_caller --> FUN_00e3bd70
    FUN_00e3cc60_callee["FUN_00e3cc60"]
    FUN_00e3bd70 -->|"call"| FUN_00e3cc60_callee
    FUN_00e3cc60_callee["FUN_00e3cc60"]
    FUN_00e3bd70 -->|"call"| FUN_00e3cc60_callee
    FUN_00e3cc80_callee["FUN_00e3cc80"]
    FUN_00e3bd70 -->|"call"| FUN_00e3cc80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113eca0` | `—` | `0x113eca0` |
| `FUN_01024910` | `—` | `0x1024910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3cc60` | `—` | `0xe3cc60` | `0xe3bd7c` | No | No |  |
| `FUN_00e3cc60` | `—` | `0xe3cc60` | `0xe3bd87` | No | No |  |
| `FUN_00e3cc80` | `—` | `0xe3cc80` | `0xe3bd93` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x102495b` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ed7a` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eea3` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
