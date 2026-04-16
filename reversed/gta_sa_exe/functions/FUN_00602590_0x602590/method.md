# Function: `FUN_00602590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x602590` |
| **Signature** | `undefined FUN_00602590(void)` |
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
    BB0["Block 0\n0x602590\n0x602598"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x602590 | 0x602598 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401f31, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00602590["FUN_00602590"]
    FUN_00605a30_caller["FUN_00605a30"]
    FUN_00605a30_caller --> FUN_00602590
    FUN_00658900_caller["FUN_00658900"]
    FUN_00658900_caller --> FUN_00602590
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_00602590
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_00602590
    FUN_004c1590_caller["FUN_004c1590"]
    FUN_004c1590_caller --> FUN_00602590
    FUN_0073aac0_caller["FUN_0073aac0"]
    FUN_0073aac0_caller --> FUN_00602590
    FUN_00736a76_caller["FUN_00736a76"]
    FUN_00736a76_caller --> FUN_00602590
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_00602590
    FUN_0069cc30_caller["FUN_0069cc30"]
    FUN_0069cc30_caller --> FUN_00602590
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_00602590
    FUN_0073cba0_caller["FUN_0073cba0"]
    FUN_0073cba0_caller --> FUN_00602590
    FUN_00741367_caller["FUN_00741367"]
    FUN_00741367_caller --> FUN_00602590
    FUN_004b9ff7_caller["FUN_004b9ff7"]
    FUN_004b9ff7_caller --> FUN_00602590
    FUN_004b9aa0_caller["FUN_004b9aa0"]
    FUN_004b9aa0_caller --> FUN_00602590
    FUN_00603bf0_caller["FUN_00603bf0"]
    FUN_00603bf0_caller --> FUN_00602590
    FUN_006399f0_caller["FUN_006399f0"]
    FUN_006399f0_caller --> FUN_00602590
    FUN_0069d170_caller["FUN_0069d170"]
    FUN_0069d170_caller --> FUN_00602590
    FUN_00401f31_callee["FUN_00401f31"]
    FUN_00602590 -->|"call"| FUN_00401f31_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00605a30` | `—` | `0x605a30` |
| `FUN_00658900` | `—` | `0x658900` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_004c1590` | `—` | `0x4c1590` |
| `FUN_0073aac0` | `—` | `0x73aac0` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_0069cc30` | `—` | `0x69cc30` |
| `FUN_0073fb10` | `—` | `0x73fb10` |
| `FUN_0073cba0` | `—` | `0x73cba0` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_004b9aa0` | `—` | `0x4b9aa0` |
| `FUN_00603bf0` | `—` | `0x603bf0` |
| `FUN_006399f0` | `—` | `0x6399f0` |
| `FUN_0069d170` | `—` | `0x69d170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401f31` | `—` | `0x401f31` | `0x602598` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c028b` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0b46` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba3a8` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73727e` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9acc` | FUN_004b9aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c165b` | FUN_004c1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x740c32` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ae61` | FUN_0073aac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741b26` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603d87` | FUN_00603bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605e0e` | FUN_00605a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x605e60` | FUN_00605a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658938` | FUN_00658900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d075` | FUN_0069cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d43b` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d8b9` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a82a5` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73cc8c` | FUN_0073cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62be40` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e22c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6385f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639566` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aaf6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bb10` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c70d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682e7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e4e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c780e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7973` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639a11` | FUN_006399f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
