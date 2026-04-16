# Function: `FUN_0044a856`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44a856` |
| **Signature** | `undefined FUN_0044a856(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x44a856\n0x44a85b"]
    BB1["Block 1\n0x44a85d\n0x44a872"]
    BB2["Block 2\n0x44a878\n0x44a897"]
    BB3["Block 3\n0x44a89d\n0x44a8b2"]
    BB4["Block 4\n0x44a8b4\n0x44a8b4"]
    BB5["Block 5\n0x44a8b7\n0x44a8c1"]
    BB6["Block 6\n0x44a8c7\n0x44a8cc"]
    BB7["Block 7\n0x44a8ce\n0x44a8ce"]
    BB8["Block 8\n0x44a8d1\n0x44a8db"]
    BB9["Block 9\n0x44a8e1\n0x44a8e6"]
    BB10["Block 10\n0x44a8e8\n0x44a8e8"]
    BB11["Block 11\n0x44a8eb\n0x44a8f6"]
    BB12["Block 12\n0x44a8fc\n0x44a901"]
    BB13["Block 13\n0x44a903\n0x44a903"]
    BB14["Block 14\n0x44a906\n0x44a911"]
    BB15["Block 15\n0x44a913\n0x44a924"]
    BB16["Block 16\n0x44a926\n0x44a926"]
    BB17["Block 17\n0x44a928\n0x44a933"]
    BB18["Block 18\n0x44a935\n0x44a946"]
    BB19["Block 19\n0x44a948\n0x44a948"]
    BB20["Block 20\n0x44a94a\n0x44a955"]
    BB21["Block 21\n0x44a957\n0x44a968"]
    BB22["Block 22\n0x44a96a\n0x44a96a"]
    BB23["Block 23\n0x44a96c\n0x44a977"]
    BB24["Block 24\n0x44a983\n0x44a9a4"]
    BB25["Block 25\n0x44a9a6\n0x44a9b1"]
    BB26["Block 26\n0x44a97d\n0x44a97d"]
    BB27["Block 27\n0x44a97f\n0x44a982"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB27
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB27
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44a856 | 0x44a85b | 0 | 2 |
| 1 | 0x44a85d | 0x44a872 | 1 | 2 |
| 2 | 0x44a878 | 0x44a897 | 2 | 2 |
| 3 | 0x44a89d | 0x44a8b2 | 1 | 2 |
| 4 | 0x44a8b4 | 0x44a8b4 | 1 | 1 |
| 5 | 0x44a8b7 | 0x44a8c1 | 2 | 2 |
| 6 | 0x44a8c7 | 0x44a8cc | 1 | 2 |
| 7 | 0x44a8ce | 0x44a8ce | 1 | 1 |
| 8 | 0x44a8d1 | 0x44a8db | 2 | 2 |
| 9 | 0x44a8e1 | 0x44a8e6 | 1 | 2 |
| 10 | 0x44a8e8 | 0x44a8e8 | 1 | 1 |
| 11 | 0x44a8eb | 0x44a8f6 | 2 | 2 |
| 12 | 0x44a8fc | 0x44a901 | 1 | 2 |
| 13 | 0x44a903 | 0x44a903 | 1 | 1 |
| 14 | 0x44a906 | 0x44a911 | 2 | 2 |
| 15 | 0x44a913 | 0x44a924 | 1 | 2 |
| 16 | 0x44a926 | 0x44a926 | 1 | 1 |
| 17 | 0x44a928 | 0x44a933 | 2 | 2 |
| 18 | 0x44a935 | 0x44a946 | 1 | 2 |
| 19 | 0x44a948 | 0x44a948 | 1 | 1 |
| 20 | 0x44a94a | 0x44a955 | 2 | 2 |
| 21 | 0x44a957 | 0x44a968 | 1 | 2 |
| 22 | 0x44a96a | 0x44a96a | 1 | 1 |
| 23 | 0x44a96c | 0x44a977 | 2 | 2 |
| 24 | 0x44a983 | 0x44a9a4 | 1 | 2 |
| 25 | 0x44a9a6 | 0x44a9b1 | 1 | 0 |
| 26 | 0x44a97d | 0x44a97d | 3 | 1 |
| 27 | 0x44a97f | 0x44a982 | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 8 |
| `fVar2` | local | 7 |
| `fVar3` | local | 3 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar7` | local | 6 |
| `in_ECX` | local | 1 |
| `pfVar6` | local | 6 |
| `uStack00000004` | local | 18 |
| `uVar10` | local | 4 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x448be0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0044a856["FUN_0044a856"]
    FUN_0040214c_caller["FUN_0040214c"]
    FUN_0040214c_caller --> FUN_0044a856
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0044a856 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0044a856 -->|"call"| FUN_0056e210_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_0044a856 -->|"call"| FUN_00681740_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0044a856 -->|"call"| FUN_0056e0d0_callee
    FUN_00448be0_callee["FUN_00448be0"]
    FUN_0044a856 -->|"call"| FUN_00448be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040214c` | `—` | `0x40214c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44a861` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x44a87a` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x44a890` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x44a8a0` | No | No |  |
| `FUN_00448be0` | `—` | `0x448be0` | `0x44a9ab` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402152` | FUN_0040214c | — | UNCONDITIONAL_CALL | Yes | Yes |
