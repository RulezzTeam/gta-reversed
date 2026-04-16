# Function: `FUN_00781f36`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781f36` |
| **Signature** | `undefined FUN_00781f36(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x781f36\n0x781f3c"]
    BB1["Block 1\n0x781f49\n0x781f4f"]
    BB2["Block 2\n0x781f3e\n0x781f47"]
    BB3["Block 3\n0x781f52\n0x781f52"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781f36 | 0x781f3c | 0 | 2 |
| 1 | 0x781f49 | 0x781f4f | 1 | 1 |
| 2 | 0x781f3e | 0x781f47 | 1 | 1 |
| 3 | 0x781f52 | 0x781f52 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00781f36["FUN_00781f36"]
    FUN_00781fdd_caller["FUN_00781fdd"]
    FUN_00781fdd_caller --> FUN_00781f36
    FUN_007923e2_caller["FUN_007923e2"]
    FUN_007923e2_caller --> FUN_00781f36
    FUN_007833be_caller["FUN_007833be"]
    FUN_007833be_caller --> FUN_00781f36
    None_callee[""]
    FUN_00781f36 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00781fdd` | `—` | `0x781fdd` |
| `FUN_007923e2` | `—` | `0x7923e2` |
| `FUN_007833be` | `—` | `0x7833be` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x781f44` | Yes | No |  |

## Reference Graph

**Incoming:** 38 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7924d6` | FUN_007923e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782009` | FUN_00781fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782024` | FUN_00781fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7822c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7823e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7823ef` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782555` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782564` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782573` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7826ad` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7826bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7827b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782a56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782a65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782a74` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782a83` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782a92` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782aa1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782ab0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782cd5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782ce4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782cf3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782d02` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782d11` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782efb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782f0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782f19` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782f28` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782f37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7830f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783100` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78310f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7833f8` | FUN_007833be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783524` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783533` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783542` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78374a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783759` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
