# Function: `FUN_01158a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1158a90` |
| **Signature** | `undefined FUN_01158a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x1158a90\n0x1158aa7"]
    BB1["Block 1\n0x1158aab\n0x1158aab"]
    BB2["Block 2\n0x1158aad\n0x1158ae1"]
    BB3["Block 3\n0x1158aee\n0x1158afa"]
    BB4["Block 4\n0x1158afe\n0x1158afe"]
    BB5["Block 5\n0x1158b00\n0x1158b02"]
    BB6["Block 6\n0x1158b05\n0x1158b05"]
    BB7["Block 7\n0x1158b07\n0x1158b0e"]
    BB8["Block 8\n0x1158b05\n0x1158b05"]
    BB9["Block 9\n0x1158afe\n0x1158afe"]
    BB10["Block 10\n0x1158ae3\n0x1158aed"]
    BB11["Block 11\n0x1158aab\n0x1158aab"]
    BB0 -->|"fallthrough"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB9
    BB11 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1158a90 | 0x1158aa7 | 0 | 1 |
| 1 | 0x1158aab | 0x1158aab | 2 | 2 |
| 2 | 0x1158aad | 0x1158ae1 | 1 | 2 |
| 3 | 0x1158aee | 0x1158afa | 1 | 1 |
| 4 | 0x1158afe | 0x1158afe | 2 | 2 |
| 5 | 0x1158b00 | 0x1158b02 | 1 | 1 |
| 6 | 0x1158b05 | 0x1158b05 | 2 | 2 |
| 7 | 0x1158b07 | 0x1158b0e | 1 | 0 |
| 8 | 0x1158b05 | 0x1158b05 | 1 | 1 |
| 9 | 0x1158afe | 0x1158afe | 1 | 1 |
| 10 | 0x1158ae3 | 0x1158aed | 1 | 0 |
| 11 | 0x1158aab | 0x1158aab | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apuStack_828` | local | 2 |
| `iVar1` | local | 10 |
| `param_1` | param | 1 |
| `param_2` | param | 7 |
| `ppuVar2` | local | 6 |
| `puVar3` | local | 3 |
| `uStack_80c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x155783a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000b9, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01158a90["FUN_01158a90"]
    FUN_01157310_caller["FUN_01157310"]
    FUN_01157310_caller --> FUN_01158a90
    None_callee[""]
    FUN_01158a90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157310` | `—` | `0x1157310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x1158ad9` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115732a` | FUN_01157310 | — | UNCONDITIONAL_CALL | Yes | Yes |
