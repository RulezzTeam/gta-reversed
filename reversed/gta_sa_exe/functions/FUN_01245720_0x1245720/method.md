# Function: `FUN_01245720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1245720` |
| **Signature** | `undefined FUN_01245720(void)` |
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
    BB0["Block 0\n0x1245720\n0x124572a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1245720 | 0x124572a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01245720["FUN_01245720"]
    FUN_012447c0_caller["FUN_012447c0"]
    FUN_012447c0_caller --> FUN_01245720
    FUN_012454b0_caller["FUN_012454b0"]
    FUN_012454b0_caller --> FUN_01245720
    FUN_01244ca0_caller["FUN_01244ca0"]
    FUN_01244ca0_caller --> FUN_01245720
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FUN_01245720
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012447c0` | `—` | `0x12447c0` |
| `FUN_012454b0` | `—` | `0x12454b0` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FUN_01245760` | `—` | `0x1245760` |

## Reference Graph

**Incoming:** 77 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12448ff` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244977` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244995` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12449a4` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12449c9` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244a3f` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244a64` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244ac1` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244adf` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244aee` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244b13` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244b89` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244bae` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244beb` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12455e3` | FUN_012454b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245033` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245040` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245055` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245093` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12450d3` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12450e6` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12450f5` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124514a` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245169` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124517d` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12451a2` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12451c1` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12451d0` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12451fc` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124520a` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124521a` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245234` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124526a` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124527d` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124528c` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12452e1` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245300` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245314` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245339` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245358` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245367` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245393` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12453a1` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12453b1` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12453cb` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12453ed` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245af3` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245b00` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245b15` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245b53` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245b93` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245ba6` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245bb5` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245c0a` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245c29` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245c3d` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245c62` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245c81` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245c90` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245cbc` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245cca` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245cda` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245cf4` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245d2a` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245d3d` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245d4c` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245da1` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245dc0` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245dd4` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245df9` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245e18` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245e27` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245e53` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245e61` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245e71` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245e8b` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245ead` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
