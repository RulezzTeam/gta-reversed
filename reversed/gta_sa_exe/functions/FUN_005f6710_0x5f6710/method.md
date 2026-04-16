# Function: `FUN_005f6710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6710` |
| **Signature** | `undefined FUN_005f6710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6710\n0x5f6742"]
    BB1["Block 1\n0x5f6744\n0x5f674b"]
    BB2["Block 2\n0x5f674d\n0x5f675c"]
    BB3["Block 3\n0x5f6764\n0x5f6768"]
    BB4["Block 4\n0x5f6774\n0x5f6774"]
    BB5["Block 5\n0x5f676a\n0x5f6772"]
    BB6["Block 6\n0x5f677b\n0x5f6787"]
    BB7["Block 7\n0x5f6789\n0x5f67a9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6710 | 0x5f6742 | 0 | 2 |
| 1 | 0x5f6744 | 0x5f674b | 1 | 1 |
| 2 | 0x5f674d | 0x5f675c | 2 | 1 |
| 3 | 0x5f6764 | 0x5f6768 | 2 | 2 |
| 4 | 0x5f6774 | 0x5f6774 | 1 | 1 |
| 5 | 0x5f676a | 0x5f6772 | 1 | 1 |
| 6 | 0x5f677b | 0x5f6787 | 2 | 2 |
| 7 | 0x5f6789 | 0x5f67a9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 3 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f6710["FUN_005f6710"]
    FUN_005f8180_caller["FUN_005f8180"]
    FUN_005f8180_caller --> FUN_005f6710
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_005f6710 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_005f6710 -->|"call"| FUN_00632bd0_callee
    None_callee[""]
    FUN_005f6710 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f8180` | `—` | `0x5f8180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x5f672e` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x5f6746` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f676c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f84a4` | FUN_005f8180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86e204` | — | — | DATA | No | Yes |
