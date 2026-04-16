# Function: `FUN_00e3ad80`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3ad80` |
| **Signature** | `undefined FUN_00e3ad80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0xe3ad80\n0xe3ad85"]
    BB1["Block 1\n0xe3ad87\n0xe3ad95"]
    BB2["Block 2\n0xe3ad97\n0xe3adea"]
    BB3["Block 3\n0xe3adef\n0xe3adfe"]
    BB4["Block 4\n0xe3ae00\n0xe3ae0e"]
    BB5["Block 5\n0xe3ae11\n0xe3ae16"]
    BB6["Block 6\n0xe3ae18\n0xe3ae18"]
    BB7["Block 7\n0xe3ae23\n0xe3ae3c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3ad80 | 0xe3ad85 | 0 | 2 |
| 1 | 0xe3ad87 | 0xe3ad95 | 1 | 0 |
| 2 | 0xe3ad97 | 0xe3adea | 1 | 1 |
| 3 | 0xe3adef | 0xe3adfe | 2 | 2 |
| 4 | 0xe3ae00 | 0xe3ae0e | 1 | 2 |
| 5 | 0xe3ae11 | 0xe3ae16 | 1 | 2 |
| 6 | 0xe3ae18 | 0xe3ae18 | 1 | 0 |
| 7 | 0xe3ae23 | 0xe3ae3c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_AC` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ID` | local | 1 |
| `in_OF` | local | 1 |
| `in_SF` | local | 1 |
| `in_SS` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `in_ZF` | local | 1 |
| `pcVar2` | local | 1 |
| `piVar4` | local | 3 |
| `sVar5` | local | 3 |
| `uStack_6` | local | 4 |
| `uStack_7` | local | 3 |
| `uStack_8` | local | 3 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1734064e, 8) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7ce00, 4) |
| return | ['(const, 0x0, 1)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3ad80["FUN_00e3ad80"]
    FUN_01024260_caller["FUN_01024260"]
    FUN_01024260_caller --> FUN_00e3ad80
    FUN_01024910_caller["FUN_01024910"]
    FUN_01024910_caller --> FUN_00e3ad80
    FUN_01024560_caller["FUN_01024560"]
    FUN_01024560_caller --> FUN_00e3ad80
    None_callee[""]
    FUN_00e3ad80 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ad80 -->|"call"| None_callee
    None_callee[""]
    FUN_00e3ad80 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024260` | `—` | `0x1024260` |
| `FUN_01024910` | `—` | `0x1024910` |
| `FUN_01024560` | `—` | `0x1024560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1734064e` | `—` | `0x1734064e` | `0xe3adac` | No | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0xe3ae18` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0xe3ae18` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1024298` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10242cc` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024303` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024370` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024380` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024970` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024588` | FUN_01024560 | — | UNCONDITIONAL_CALL | Yes | Yes |
