# Function: `FUN_0076b60b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76b60b` |
| **Signature** | `undefined FUN_0076b60b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x76b60b\n0x76b624"]
    BB1["Block 1\n0x76b626\n0x76b64b"]
    BB2["Block 2\n0x76b64e\n0x76b650"]
    BB3["Block 3\n0x76b6d7\n0x76b6fb"]
    BB4["Block 4\n0x76b6fd\n0x76b70d"]
    BB5["Block 5\n0x76b719\n0x76b738"]
    BB6["Block 6\n0x76b73b\n0x76b73b"]
    BB7["Block 7\n0x76b73b\n0x76b73b"]
    BB8["Block 8\n0x76b73d\n0x76b73f"]
    BB9["Block 9\n0x76b742\n0x76b742"]
    BB10["Block 10\n0x76b742\n0x76b742"]
    BB11["Block 11\n0x76b744\n0x76b749"]
    BB12["Block 12\n0x76b74b\n0x76b74b"]
    BB13["Block 13\n0x76b74e\n0x76b75f"]
    BB14["Block 14\n0x76b761\n0x76b7af"]
    BB15["Block 15\n0x76b77f\n0x76b78d"]
    BB16["Block 16\n0x76b656\n0x76b659"]
    BB17["Block 17\n0x76b65c\n0x76b661"]
    BB18["Block 18\n0x76b663\n0x76b676"]
    BB19["Block 19\n0x76b67c\n0x76b685"]
    BB20["Block 20\n0x76b688\n0x76b688"]
    BB21["Block 21\n0x76b688\n0x76b688"]
    BB22["Block 22\n0x76b68a\n0x76b68c"]
    BB23["Block 23\n0x76b68f\n0x76b68f"]
    BB24["Block 24\n0x76b68f\n0x76b68f"]
    BB25["Block 25\n0x76b691\n0x76b6af"]
    BB26["Block 26\n0x76b6b5\n0x76b7af"]
    BB27["Block 27\n0x76b78f\n0x76b7a7"]
    BB28["Block 28\n0x76b7a9\n0x76b7af"]
    BB29["Block 29\n0x76b7ab\n0x76b7af"]
    BB30["Block 30\n0x76b70f\n0x76b7af"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB30
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB27
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76b60b | 0x76b624 | 0 | 2 |
| 1 | 0x76b626 | 0x76b64b | 1 | 1 |
| 2 | 0x76b64e | 0x76b650 | 2 | 2 |
| 3 | 0x76b6d7 | 0x76b6fb | 1 | 2 |
| 4 | 0x76b6fd | 0x76b70d | 1 | 2 |
| 5 | 0x76b719 | 0x76b738 | 1 | 1 |
| 6 | 0x76b73b | 0x76b73b | 2 | 2 |
| 7 | 0x76b73b | 0x76b73b | 1 | 1 |
| 8 | 0x76b73d | 0x76b73f | 1 | 1 |
| 9 | 0x76b742 | 0x76b742 | 2 | 2 |
| 10 | 0x76b742 | 0x76b742 | 1 | 1 |
| 11 | 0x76b744 | 0x76b749 | 1 | 2 |
| 12 | 0x76b74b | 0x76b74b | 1 | 1 |
| 13 | 0x76b74e | 0x76b75f | 2 | 2 |
| 14 | 0x76b761 | 0x76b7af | 1 | 0 |
| 15 | 0x76b77f | 0x76b78d | 1 | 1 |
| 16 | 0x76b656 | 0x76b659 | 1 | 1 |
| 17 | 0x76b65c | 0x76b661 | 2 | 2 |
| 18 | 0x76b663 | 0x76b676 | 1 | 2 |
| 19 | 0x76b67c | 0x76b685 | 1 | 1 |
| 20 | 0x76b688 | 0x76b688 | 2 | 2 |
| 21 | 0x76b688 | 0x76b688 | 1 | 1 |
| 22 | 0x76b68a | 0x76b68c | 1 | 1 |
| 23 | 0x76b68f | 0x76b68f | 2 | 2 |
| 24 | 0x76b68f | 0x76b68f | 1 | 1 |
| 25 | 0x76b691 | 0x76b6af | 1 | 2 |
| 26 | 0x76b6b5 | 0x76b7af | 1 | 0 |
| 27 | 0x76b78f | 0x76b7a7 | 2 | 2 |
| 28 | 0x76b7a9 | 0x76b7af | 1 | 0 |
| 29 | 0x76b7ab | 0x76b7af | 1 | 0 |
| 30 | 0x76b70f | 0x76b7af | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `WVar2` | local | 1 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `nBufferLength` | local | 1 |
| `pWVar3` | local | 9 |
| `param_1` | param | 3 |
| `param_2` | param | 14 |
| `param_3` | param | 14 |
| `param_4` | param | 14 |
| `param_5` | param | 16 |
| `param_6` | param | 14 |
| `param_7` | param | 14 |
| `pcVar1` | local | 1 |
| `puVar4` | local | 13 |
| `puVar7` | local | 6 |
| `uVar6` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | WCHAR * |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_2 | typedef LPSTR CHAR * |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x858150, 8) |
| call_arg | callee: (ram, 0x76e3b3, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100002f7, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| call_arg | callee: (ram, 0x85814c, 8) |
| call_arg | callee: (ram, 0x76e3b3, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76e3b3, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x85814c, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100002a3, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x781c5d, 8) |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76e687, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076b60b["FUN_0076b60b"]
    FUN_0076df03_caller["FUN_0076df03"]
    FUN_0076df03_caller --> FUN_0076b60b
    FUN_0076be89_caller["FUN_0076be89"]
    FUN_0076be89_caller --> FUN_0076b60b
    None_callee[""]
    FUN_0076b60b -->|"call"| None_callee
    FUN_0076e3b3_callee["FUN_0076e3b3"]
    FUN_0076b60b -->|"call"| FUN_0076e3b3_callee
    None_callee[""]
    FUN_0076b60b --->|"indirect"| None_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076b60b -->|"call"| FUN_0076eb84_callee
    None_callee[""]
    FUN_0076b60b -->|"call"| None_callee
    FUN_0076e3b3_callee["FUN_0076e3b3"]
    FUN_0076b60b -->|"call"| FUN_0076e3b3_callee
    FUN_0076e3b3_callee["FUN_0076e3b3"]
    FUN_0076b60b -->|"call"| FUN_0076e3b3_callee
    None_callee[""]
    FUN_0076b60b -->|"call"| None_callee
    FUN_00781c5d_callee["FUN_00781c5d"]
    FUN_0076b60b -->|"call"| FUN_00781c5d_callee
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076b60b -->|"call"| FUN_0076eb84_callee
    FUN_0076e687_callee["FUN_0076e687"]
    FUN_0076b60b -->|"call"| FUN_0076e687_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076df03` | `—` | `0x76df03` |
| `FUN_0076be89` | `—` | `0x76be89` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858150` | `—` | `0x858150` | `0x76b63f` | No | No |  |
| `FUN_0076e3b3` | `—` | `0x76e3b3` | `0x76b66c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x76b6a8` | Yes | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76b6c7` | No | No |  |
| `0x85814c` | `—` | `0x85814c` | `0x76b6e3` | No | No |  |
| `FUN_0076e3b3` | `—` | `0x76e3b3` | `0x76b6f1` | No | No |  |
| `FUN_0076e3b3` | `—` | `0x76e3b3` | `0x76b703` | No | No |  |
| `0x85814c` | `—` | `0x85814c` | `0x76b724` | No | No |  |
| `FUN_00781c5d` | `—` | `0x781c5d` | `0x76b756` | No | No |  |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76b773` | No | No |  |
| `FUN_0076e687` | `—` | `0x76e687` | `0x76b7a0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76df44` | FUN_0076df03 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76c022` | FUN_0076be89 | — | UNCONDITIONAL_CALL | Yes | Yes |
