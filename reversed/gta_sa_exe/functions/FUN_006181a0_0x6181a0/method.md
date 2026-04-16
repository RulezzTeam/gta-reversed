# Function: `FUN_006181a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6181a0` |
| **Signature** | `undefined FUN_006181a0(void)` |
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
    BB0["Block 0\n0x6181a0\n0x6181a5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6181a0 | 0x6181a5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401f69, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006181a0["FUN_006181a0"]
    FUN_004aef00_caller["FUN_004aef00"]
    FUN_004aef00_caller --> FUN_006181a0
    FUN_0065c1e0_caller["FUN_0065c1e0"]
    FUN_0065c1e0_caller --> FUN_006181a0
    FUN_0066a2c0_caller["FUN_0066a2c0"]
    FUN_0066a2c0_caller --> FUN_006181a0
    FUN_00667eb0_caller["FUN_00667eb0"]
    FUN_00667eb0_caller --> FUN_006181a0
    FUN_00667cb1_caller["FUN_00667cb1"]
    FUN_00667cb1_caller --> FUN_006181a0
    FUN_0063c670_caller["FUN_0063c670"]
    FUN_0063c670_caller --> FUN_006181a0
    FUN_00668060_caller["FUN_00668060"]
    FUN_00668060_caller --> FUN_006181a0
    FUN_0061dfa0_caller["FUN_0061dfa0"]
    FUN_0061dfa0_caller --> FUN_006181a0
    FUN_0063c640_caller["FUN_0063c640"]
    FUN_0063c640_caller --> FUN_006181a0
    FUN_004b9470_caller["FUN_004b9470"]
    FUN_004b9470_caller --> FUN_006181a0
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_006181a0
    FUN_01566f50_caller["FUN_01566f50"]
    FUN_01566f50_caller --> FUN_006181a0
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_006181a0
    FUN_00644b0d_caller["FUN_00644b0d"]
    FUN_00644b0d_caller --> FUN_006181a0
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_006181a0
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_006181a0
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_006181a0
    FUN_00401f69_callee["FUN_00401f69"]
    FUN_006181a0 -->|"call"| FUN_00401f69_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004aef00` | `—` | `0x4aef00` |
| `FUN_0065c1e0` | `—` | `0x65c1e0` |
| `FUN_0066a2c0` | `—` | `0x66a2c0` |
| `FUN_00667eb0` | `—` | `0x667eb0` |
| `FUN_00667cb1` | `—` | `0x667cb1` |
| `FUN_0063c670` | `—` | `0x63c670` |
| `FUN_00668060` | `—` | `0x668060` |
| `FUN_0061dfa0` | `—` | `0x61dfa0` |
| `FUN_0063c640` | `—` | `0x63c640` |
| `FUN_004b9470` | `—` | `0x4b9470` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_01566f50` | `—` | `0x1566f50` |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_0063c500` | `—` | `0x63c500` |
| `FUN_0065b660` | `—` | `0x65b660` |
| `FUN_0066a230` | `—` | `0x66a230` |
| `FUN_006346c0` | `—` | `0x6346c0` |
| `FUN_006840d0` | `—` | `0x6840d0` |
| `FUN_006020d0` | `—` | `0x6020d0` |
| `FUN_0066ad10` | `—` | `0x66ad10` |
| `FUN_0066ade0` | `—` | `0x66ade0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401f69` | `—` | `0x401f69` | `0x6181a5` | No | No |  |

## Reference Graph

**Incoming:** 62 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf77f` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9512` | FUN_004b9470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0e84` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60211e` | FUN_006020d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aef36` | FUN_004aef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e006` | FUN_0061dfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644b17` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644b87` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644dee` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c553` | FUN_0063c500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c5ce` | FUN_0063c500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b68e` | FUN_0065b660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b745` | FUN_0065b660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c27c` | FUN_0065c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c39a` | FUN_0065c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a2f2` | FUN_0066a2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ae23` | FUN_0066ade0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ad21` | FUN_0066ad10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68416f` | FUN_006840d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6871fd` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687264` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af5f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4862` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a3b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631218` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6346cb` | FUN_006346c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637a7f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637d04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c711` | FUN_0063c670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bb1b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c723` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660850` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662579` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6626aa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662f60` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66308c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667cb1` | FUN_00667cb1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663a18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667d8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667ec4` | FUN_00667eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6680e8` | FUN_00668060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a28b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ad51` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ad81` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d74d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66db27` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6721e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a241` | FUN_0066a230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x672587` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6746a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675d75` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6771c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67729a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684c2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684c8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494182` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ba51` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43baa8` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43bacd` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566f81` | FUN_01566f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566fae` | FUN_01566f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c64b` | FUN_0063c640 | — | UNCONDITIONAL_CALL | Yes | Yes |
