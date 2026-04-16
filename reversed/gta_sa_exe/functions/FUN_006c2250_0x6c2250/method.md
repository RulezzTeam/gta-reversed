# Function: `FUN_006c2250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c2250` |
| **Signature** | `undefined FUN_006c2250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6c2250\n0x6c225c"]
    BB1["Block 1\n0x6c227f\n0x6c2284"]
    BB2["Block 2\n0x6c2271\n0x6c2275"]
    BB3["Block 3\n0x6c2263\n0x6c2267"]
    BB4["Block 4\n0x6c2278\n0x6c227c"]
    BB5["Block 5\n0x6c226a\n0x6c226e"]
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c2250 | 0x6c225c | 0 | 5 |
| 1 | 0x6c227f | 0x6c2284 | 1 | 0 |
| 2 | 0x6c2271 | 0x6c2275 | 1 | 0 |
| 3 | 0x6c2263 | 0x6c2267 | 1 | 0 |
| 4 | 0x6c2278 | 0x6c227c | 1 | 0 |
| 5 | 0x6c226a | 0x6c226e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c2250["FUN_006c2250"]
    FUN_0064b080_caller["FUN_0064b080"]
    FUN_0064b080_caller --> FUN_006c2250
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_006c2250
    FUN_00642ae0_caller["FUN_00642ae0"]
    FUN_00642ae0_caller --> FUN_006c2250
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b080` | `—` | `0x64b080` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_00642ae0` | `—` | `0x642ae0` |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63e22b` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e241` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e25c` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642c11` | FUN_00642ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b21a` | FUN_0064b080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b230` | FUN_0064b080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64b247` | FUN_0064b080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64df90` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dfa6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dfbd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641de2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641df8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641e0f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6481e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6481f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64820e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648f0e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648f1a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648f27` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f44d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f463` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f48e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
