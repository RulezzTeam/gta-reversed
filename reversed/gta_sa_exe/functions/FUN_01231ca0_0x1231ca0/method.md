# Function: `FUN_01231ca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1231ca0` |
| **Signature** | `undefined FUN_01231ca0(void)` |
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
    BB0["Block 0\n0x1231ca0\n0x1231ca0"]
    BB1["Block 1\n0x1231ca2\n0x1231d0f"]
    BB2["Block 2\n0x1231d11\n0x1231d56"]
    BB3["Block 3\n0x1231d58\n0x1231d58"]
    BB4["Block 4\n0x1231d59\n0x1231d87"]
    BB5["Block 5\n0x1231d8a\n0x1231d9e"]
    BB6["Block 6\n0x1231da0\n0x1231dee"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1231ca0 | 0x1231ca0 | 0 | 2 |
| 1 | 0x1231ca2 | 0x1231d0f | 1 | 0 |
| 2 | 0x1231d11 | 0x1231d56 | 1 | 2 |
| 3 | 0x1231d58 | 0x1231d58 | 1 | 1 |
| 4 | 0x1231d59 | 0x1231d87 | 2 | 1 |
| 5 | 0x1231d8a | 0x1231d9e | 2 | 2 |
| 6 | 0x1231da0 | 0x1231dee | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 2 |
| `extraout_ECX` | local | 1 |
| `iVar2` | local | 3 |
| `in_AC` | local | 1 |
| `in_ID` | local | 1 |
| `in_SS` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `in_ZF` | local | 1 |
| `param_1` | param | 1 |
| `sVar4` | local | 3 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12431c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x177375eb, 8) |
| global_write | addr: (unique, 0x7100, 4) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01231ca0["FUN_01231ca0"]
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_01231ca0
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01231ca0 -->|"call"| FUN_012431c0_callee
    None_callee[""]
    FUN_01231ca0 -->|"call"| None_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_01231ca0 -->|"call"| FUN_012431c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242050` | `—` | `0x1242050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x1231cd4` | No | No |  |
| `0x177375eb` | `—` | `0x177375eb` | `0x1231d49` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x1231db3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124211d` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124212e` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1231d11` | FUN_01231ca0 | FUN_01231ca0 | — | CONDITIONAL_JUMP | No | Yes |
