# Function: `thunk_FUN_01564860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4415c0` |
| **Signature** | `undefined thunk_FUN_01564860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01564860` @ `0x1564860` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4415c0\n0x1564867"]
    BB1["Block 1\n0x156486d\n0x1564874"]
    BB2["Block 2\n0x156499a\n0x156499c"]
    BB3["Block 3\n0x156487a\n0x1564890"]
    BB4["Block 4\n0x1564892\n0x1564895"]
    BB5["Block 5\n0x156499a\n0x156499c"]
    BB6["Block 6\n0x156489b\n0x15648a9"]
    BB7["Block 7\n0x15648af\n0x15648c4"]
    BB8["Block 8\n0x15648ca\n0x15648de"]
    BB9["Block 9\n0x15648e0\n0x15648f5"]
    BB10["Block 10\n0x15648f7\n0x156490c"]
    BB11["Block 11\n0x156490e\n0x1564947"]
    BB12["Block 12\n0x1564956\n0x156495d"]
    BB13["Block 13\n0x1564997\n0x1564999"]
    BB14["Block 14\n0x156495f\n0x1564973"]
    BB15["Block 15\n0x1564997\n0x1564999"]
    BB16["Block 16\n0x1564975\n0x156497c"]
    BB17["Block 17\n0x156497e\n0x1564995"]
    BB18["Block 18\n0x1564997\n0x1564999"]
    BB19["Block 19\n0x156499a\n0x156499c"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4415c0 | 0x1564867 | 0 | 2 |
| 1 | 0x156486d | 0x1564874 | 1 | 2 |
| 2 | 0x156499a | 0x156499c | 1 | 0 |
| 3 | 0x156487a | 0x1564890 | 1 | 2 |
| 4 | 0x1564892 | 0x1564895 | 1 | 2 |
| 5 | 0x156499a | 0x156499c | 1 | 0 |
| 6 | 0x156489b | 0x15648a9 | 2 | 2 |
| 7 | 0x15648af | 0x15648c4 | 1 | 2 |
| 8 | 0x15648ca | 0x15648de | 1 | 2 |
| 9 | 0x15648e0 | 0x15648f5 | 1 | 2 |
| 10 | 0x15648f7 | 0x156490c | 1 | 2 |
| 11 | 0x156490e | 0x1564947 | 1 | 0 |
| 12 | 0x1564956 | 0x156495d | 4 | 2 |
| 13 | 0x1564997 | 0x1564999 | 1 | 0 |
| 14 | 0x156495f | 0x1564973 | 1 | 2 |
| 15 | 0x1564997 | 0x1564999 | 1 | 0 |
| 16 | 0x1564975 | 0x156497c | 2 | 2 |
| 17 | 0x156497e | 0x1564995 | 1 | 2 |
| 18 | 0x1564997 | 0x1564999 | 1 | 0 |
| 19 | 0x156499a | 0x156499c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 6 |
| `bVar11` | local | 6 |
| `bVar4` | local | 6 |
| `bVar5` | local | 6 |
| `bVar6` | local | 6 |
| `bVar7` | local | 7 |
| `bVar8` | local | 6 |
| `bVar9` | local | 6 |
| `iStack_4` | local | 18 |
| `iVar3` | local | 7 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_TF` | local | 1 |
| `uStack_8` | local | 17 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01564860["thunk_FUN_01564860"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> thunk_FUN_01564860
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> thunk_FUN_01564860
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    thunk_FUN_01564860 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    thunk_FUN_01564860 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    thunk_FUN_01564860 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    thunk_FUN_01564860 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    thunk_FUN_01564860 -->|"call"| FUN_0056e0d0_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_01564860 -->|"call"| FUN_00cb73e0_callee
    None_callee[""]
    thunk_FUN_01564860 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01564860 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01564860 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01564860 -->|"call"| None_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    thunk_FUN_01564860 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    thunk_FUN_01564860 -->|"call"| FUN_0056e210_callee
    FUN_00601070_callee["FUN_00601070"]
    thunk_FUN_01564860 -->|"call"| FUN_00601070_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |
| `FUN_00442480` | `—` | `0x442480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x156489f` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x15648b3` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x15648ce` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x15648e4` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x15648fb` | No | No |  |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x156491c` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1564922` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1564922` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x156493c` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x156493c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x1564963` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x1564980` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x156498e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x442508` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fc58` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1564860` | FUN_01564860 | thunk_FUN_01564860 | — | UNCONDITIONAL_JUMP | No | Yes |
