# Function: `FUN_00613260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x613260` |
| **Signature** | `undefined FUN_00613260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x613260\n0x61327c"]
    BB1["Block 1\n0x613284\n0x613284"]
    BB2["Block 2\n0x613286\n0x61328b"]
    BB3["Block 3\n0x613290\n0x613295"]
    BB4["Block 4\n0x61329b\n0x6132a6"]
    BB5["Block 5\n0x6132ac\n0x6132af"]
    BB6["Block 6\n0x6132b1\n0x6132be"]
    BB7["Block 7\n0x6132c4\n0x6132cb"]
    BB8["Block 8\n0x6132cd\n0x6132d4"]
    BB9["Block 9\n0x6132d6\n0x6132dd"]
    BB10["Block 10\n0x6132df\n0x6132e6"]
    BB11["Block 11\n0x6132e8\n0x6132ef"]
    BB12["Block 12\n0x6132f1\n0x6132f8"]
    BB13["Block 13\n0x6132fa\n0x613301"]
    BB14["Block 14\n0x613303\n0x61330a"]
    BB15["Block 15\n0x61330c\n0x613317"]
    BB16["Block 16\n0x61331d\n0x613335"]
    BB17["Block 17\n0x613337\n0x61333d"]
    BB18["Block 18\n0x61333f\n0x61334a"]
    BB19["Block 19\n0x61334c\n0x613351"]
    BB20["Block 20\n0x6133e1\n0x6133e8"]
    BB21["Block 21\n0x613357\n0x613361"]
    BB22["Block 22\n0x613363\n0x613369"]
    BB23["Block 23\n0x61336b\n0x61336b"]
    BB24["Block 24\n0x61336d\n0x613375"]
    BB25["Block 25\n0x613377\n0x61337d"]
    BB26["Block 26\n0x61337f\n0x61337f"]
    BB27["Block 27\n0x613381\n0x613389"]
    BB28["Block 28\n0x61338b\n0x613391"]
    BB29["Block 29\n0x613393\n0x613393"]
    BB30["Block 30\n0x613395\n0x61339d"]
    BB31["Block 31\n0x61339f\n0x6133a5"]
    BB32["Block 32\n0x6133a7\n0x6133a9"]
    BB33["Block 33\n0x6133e1\n0x6133e8"]
    BB34["Block 34\n0x6133ab\n0x6133b4"]
    BB35["Block 35\n0x6133ba\n0x6133be"]
    BB36["Block 36\n0x6133c4\n0x6133d0"]
    BB37["Block 37\n0x6133d6\n0x6133e0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB34
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB34
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB34
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB34
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB34
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB33
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB3
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB2
    BB36 -->|"branch false"| BB1
    BB36 -->|"branch true"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x613260 | 0x61327c | 0 | 1 |
| 1 | 0x613284 | 0x613284 | 2 | 1 |
| 2 | 0x613286 | 0x61328b | 2 | 1 |
| 3 | 0x613290 | 0x613295 | 2 | 2 |
| 4 | 0x61329b | 0x6132a6 | 1 | 2 |
| 5 | 0x6132ac | 0x6132af | 1 | 2 |
| 6 | 0x6132b1 | 0x6132be | 1 | 2 |
| 7 | 0x6132c4 | 0x6132cb | 2 | 2 |
| 8 | 0x6132cd | 0x6132d4 | 1 | 2 |
| 9 | 0x6132d6 | 0x6132dd | 1 | 2 |
| 10 | 0x6132df | 0x6132e6 | 1 | 2 |
| 11 | 0x6132e8 | 0x6132ef | 1 | 2 |
| 12 | 0x6132f1 | 0x6132f8 | 1 | 2 |
| 13 | 0x6132fa | 0x613301 | 1 | 2 |
| 14 | 0x613303 | 0x61330a | 1 | 2 |
| 15 | 0x61330c | 0x613317 | 1 | 2 |
| 16 | 0x61331d | 0x613335 | 1 | 2 |
| 17 | 0x613337 | 0x61333d | 9 | 2 |
| 18 | 0x61333f | 0x61334a | 1 | 2 |
| 19 | 0x61334c | 0x613351 | 2 | 2 |
| 20 | 0x6133e1 | 0x6133e8 | 1 | 0 |
| 21 | 0x613357 | 0x613361 | 1 | 2 |
| 22 | 0x613363 | 0x613369 | 1 | 2 |
| 23 | 0x61336b | 0x61336b | 1 | 1 |
| 24 | 0x61336d | 0x613375 | 3 | 2 |
| 25 | 0x613377 | 0x61337d | 1 | 2 |
| 26 | 0x61337f | 0x61337f | 1 | 1 |
| 27 | 0x613381 | 0x613389 | 3 | 2 |
| 28 | 0x61338b | 0x613391 | 1 | 2 |
| 29 | 0x613393 | 0x613393 | 1 | 1 |
| 30 | 0x613395 | 0x61339d | 3 | 2 |
| 31 | 0x61339f | 0x6133a5 | 1 | 2 |
| 32 | 0x6133a7 | 0x6133a9 | 2 | 2 |
| 33 | 0x6133e1 | 0x6133e8 | 1 | 0 |
| 34 | 0x6133ab | 0x6133b4 | 8 | 2 |
| 35 | 0x6133ba | 0x6133be | 1 | 2 |
| 36 | 0x6133c4 | 0x6133d0 | 1 | 2 |
| 37 | 0x6133d6 | 0x6133e0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar3` | local | 7 |
| `cVar5` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `piVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x610720, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00613260["FUN_00613260"]
    FUN_00613a00_caller["FUN_00613a00"]
    FUN_00613a00_caller --> FUN_00613260
    FUN_00610720_callee["FUN_00610720"]
    FUN_00613260 -->|"call"| FUN_00610720_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00613a00` | `—` | `0x613a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00610720` | `—` | `0x610720` | `0x61330d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x613b32` | FUN_00613a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
