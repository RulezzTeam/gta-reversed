# Function: `FUN_01158600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1158600` |
| **Signature** | `undefined FUN_01158600(void)` |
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
    BB0["Block 0\n0x1158600\n0x115860e"]
    BB1["Block 1\n0x1158610\n0x1158610"]
    BB2["Block 2\n0x1158612\n0x1158614"]
    BB3["Block 3\n0x1158617\n0x1158617"]
    BB4["Block 4\n0x1158619\n0x1158665"]
    BB5["Block 5\n0x1158617\n0x1158617"]
    BB6["Block 6\n0x1158610\n0x1158610"]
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
| 0 | 0x1158600 | 0x115860e | 0 | 1 |
| 1 | 0x1158610 | 0x1158610 | 2 | 2 |
| 2 | 0x1158612 | 0x1158614 | 1 | 1 |
| 3 | 0x1158617 | 0x1158617 | 2 | 2 |
| 4 | 0x1158619 | 0x1158665 | 1 | 0 |
| 5 | 0x1158617 | 0x1158617 | 1 | 1 |
| 6 | 0x1158610 | 0x1158610 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EDX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |
| `uVar2` | local | 6 |
| `unaff_ESI` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000006f, 4) |
| call_arg | callee: (ram, 0x155783a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01158600["FUN_01158600"]
    FUN_01158670_caller["FUN_01158670"]
    FUN_01158670_caller --> FUN_01158600
    None_callee[""]
    FUN_01158600 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01158670` | `—` | `0x1158670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x1158650` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11587e2` | FUN_01158670 | — | UNCONDITIONAL_CALL | Yes | Yes |
