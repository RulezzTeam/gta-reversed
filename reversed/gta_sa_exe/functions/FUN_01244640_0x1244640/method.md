# Function: `FUN_01244640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1244640` |
| **Signature** | `undefined FUN_01244640(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x1244640\n0x1244650"]
    BB1["Block 1\n0x1244656\n0x1244671"]
    BB2["Block 2\n0x1244677\n0x1244689"]
    BB3["Block 3\n0x1244673\n0x1244675"]
    BB4["Block 4\n0x1244652\n0x1244654"]
    BB5["Block 5\n0x124468b\n0x124468e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1244640 | 0x1244650 | 0 | 2 |
| 1 | 0x1244656 | 0x1244671 | 1 | 2 |
| 2 | 0x1244677 | 0x1244689 | 1 | 1 |
| 3 | 0x1244673 | 0x1244675 | 1 | 1 |
| 4 | 0x1244652 | 0x1244654 | 1 | 1 |
| 5 | 0x124468b | 0x124468e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01244640["FUN_01244640"]
    FUN_012438a0_caller["FUN_012438a0"]
    FUN_012438a0_caller --> FUN_01244640
    None_callee[""]
    FUN_01244640 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012438a0` | `—` | `0x12438a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1244668` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12438df` | FUN_012438a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
