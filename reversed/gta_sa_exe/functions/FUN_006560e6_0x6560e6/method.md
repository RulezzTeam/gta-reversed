# Function: `FUN_006560e6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6560e6` |
| **Signature** | `undefined FUN_006560e6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x6560e6\n0x656105"]
    BB1["Block 1\n0x656244\n0x65624a"]
    BB2["Block 2\n0x6562a8\n0x6562c0"]
    BB3["Block 3\n0x6562c2\n0x6562e1"]
    BB4["Block 4\n0x65624c\n0x65624d"]
    BB5["Block 5\n0x65626c\n0x656284"]
    BB6["Block 6\n0x656286\n0x6562a5"]
    BB7["Block 7\n0x65610b\n0x65610b"]
    BB8["Block 8\n0x656208\n0x656220"]
    BB9["Block 9\n0x656222\n0x656241"]
    BB10["Block 10\n0x656111\n0x656117"]
    BB11["Block 11\n0x6561d4\n0x6561ec"]
    BB12["Block 12\n0x6561ee\n0x656205"]
    BB13["Block 13\n0x65611d\n0x656120"]
    BB14["Block 14\n0x656166\n0x65616e"]
    BB15["Block 15\n0x656191\n0x656191"]
    BB16["Block 16\n0x65618a\n0x65618f"]
    BB17["Block 17\n0x65617c\n0x656181"]
    BB18["Block 18\n0x656183\n0x656188"]
    BB19["Block 19\n0x656175\n0x65617a"]
    BB20["Block 20\n0x656195\n0x6561ad"]
    BB21["Block 21\n0x6561b3\n0x6561d1"]
    BB22["Block 22\n0x656122\n0x656128"]
    BB23["Block 23\n0x65612e\n0x656146"]
    BB24["Block 24\n0x65614c\n0x656163"]
    BB25["Block 25\n0x656259\n0x656269"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB25
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"switch case"| BB19
    BB14 -->|"switch case"| BB18
    BB14 -->|"switch case"| BB17
    BB14 -->|"switch case"| BB16
    BB14 -->|"switch case"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6560e6 | 0x656105 | 0 | 2 |
| 1 | 0x656244 | 0x65624a | 1 | 2 |
| 2 | 0x6562a8 | 0x6562c0 | 1 | 2 |
| 3 | 0x6562c2 | 0x6562e1 | 1 | 0 |
| 4 | 0x65624c | 0x65624d | 1 | 2 |
| 5 | 0x65626c | 0x656284 | 1 | 2 |
| 6 | 0x656286 | 0x6562a5 | 1 | 0 |
| 7 | 0x65610b | 0x65610b | 1 | 2 |
| 8 | 0x656208 | 0x656220 | 1 | 2 |
| 9 | 0x656222 | 0x656241 | 1 | 0 |
| 10 | 0x656111 | 0x656117 | 1 | 2 |
| 11 | 0x6561d4 | 0x6561ec | 1 | 2 |
| 12 | 0x6561ee | 0x656205 | 1 | 0 |
| 13 | 0x65611d | 0x656120 | 1 | 2 |
| 14 | 0x656166 | 0x65616e | 1 | 5 |
| 15 | 0x656191 | 0x656191 | 1 | 1 |
| 16 | 0x65618a | 0x65618f | 1 | 1 |
| 17 | 0x65617c | 0x656181 | 1 | 1 |
| 18 | 0x656183 | 0x656188 | 1 | 1 |
| 19 | 0x656175 | 0x65617a | 1 | 1 |
| 20 | 0x656195 | 0x6561ad | 5 | 2 |
| 21 | 0x6561b3 | 0x6561d1 | 1 | 0 |
| 22 | 0x656122 | 0x656128 | 1 | 2 |
| 23 | 0x65612e | 0x656146 | 1 | 2 |
| 24 | 0x65614c | 0x656163 | 1 | 0 |
| 25 | 0x656259 | 0x656269 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 13 |
| `pvStack_c` | local | 13 |
| `uStack_4` | local | 19 |
| `uVar2` | local | 12 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x652ee0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6786c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x463540, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6532d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x653ea0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x653c10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006560e6["FUN_006560e6"]
    FUN_0040216c_caller["FUN_0040216c"]
    FUN_0040216c_caller --> FUN_006560e6
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006560e6 -->|"call"| FUN_0061a5a0_callee
    FUN_00652ee0_callee["FUN_00652ee0"]
    FUN_006560e6 -->|"call"| FUN_00652ee0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006560e6 -->|"call"| FUN_0061a5a0_callee
    FUN_006786c0_callee["FUN_006786c0"]
    FUN_006560e6 -->|"call"| FUN_006786c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006560e6 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156ae30_callee["thunk_FUN_0156ae30"]
    FUN_006560e6 -->|"call"| thunk_FUN_0156ae30_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006560e6 -->|"call"| FUN_0061a5a0_callee
    FUN_006532d0_callee["FUN_006532d0"]
    FUN_006560e6 -->|"call"| FUN_006532d0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006560e6 -->|"call"| FUN_0061a5a0_callee
    FUN_00653ea0_callee["FUN_00653ea0"]
    FUN_006560e6 -->|"call"| FUN_00653ea0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006560e6 -->|"call"| FUN_0061a5a0_callee
    FUN_00653c10_callee["FUN_00653c10"]
    FUN_006560e6 -->|"call"| FUN_00653c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040216c` | `—` | `0x40216c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x656130` | No | No |  |
| `FUN_00652ee0` | `—` | `0x652ee0` | `0x65614e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x656197` | No | No |  |
| `FUN_006786c0` | `—` | `0x6786c0` | `0x6561bc` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6561d6` | No | No |  |
| `thunk_FUN_0156ae30` | `—` | `0x463540` | `0x6561f0` | No | Yes | FUN_0156ae30 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65620a` | No | No |  |
| `FUN_006532d0` | `—` | `0x6532d0` | `0x65622c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65626e` | No | No |  |
| `FUN_00653ea0` | `—` | `0x653ea0` | `0x656290` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6562aa` | No | No |  |
| `FUN_00653c10` | `—` | `0x653c10` | `0x6562cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402172` | FUN_0040216c | — | UNCONDITIONAL_CALL | Yes | Yes |
