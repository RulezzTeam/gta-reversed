# Function: `FUN_00572400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572400` |
| **Signature** | `undefined FUN_00572400(void)` |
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
    BB0["Block 0\n0x572400\n0x572411"]
    BB1["Block 1\n0x57242a\n0x572430"]
    BB2["Block 2\n0x572432\n0x572432"]
    BB3["Block 3\n0x572438\n0x57243d"]
    BB4["Block 4\n0x572413\n0x572419"]
    BB5["Block 5\n0x57241b\n0x57241b"]
    BB6["Block 6\n0x57241d\n0x572429"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572400 | 0x572411 | 0 | 2 |
| 1 | 0x57242a | 0x572430 | 1 | 2 |
| 2 | 0x572432 | 0x572432 | 1 | 1 |
| 3 | 0x572438 | 0x57243d | 2 | 0 |
| 4 | 0x572413 | 0x572419 | 1 | 2 |
| 5 | 0x57241b | 0x57241b | 1 | 1 |
| 6 | 0x57241d | 0x572429 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x572360, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00572400["FUN_00572400"]
    FUN_00446050_caller["FUN_00446050"]
    FUN_00446050_caller --> FUN_00572400
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_00572400
    FUN_00610bf0_caller["FUN_00610bf0"]
    FUN_00610bf0_caller --> FUN_00572400
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00572400
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> FUN_00572400
    FUN_00572360_callee["FUN_00572360"]
    FUN_00572400 -->|"call"| FUN_00572360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446050` | `—` | `0x446050` |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_00610bf0` | `—` | `0x610bf0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_0040eb70` | `—` | `0x40eb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00572360` | `—` | `0x572360` | `0x572407` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40eccd` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ecdb` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ecfc` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x610c90` | FUN_00610bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3572` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430674` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446086` | FUN_00446050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b4c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
