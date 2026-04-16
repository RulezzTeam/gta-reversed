# Function: `FUN_007a377b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a377b` |
| **Signature** | `undefined FUN_007a377b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x7a377b\n0x7a37a4"]
    BB1["Block 1\n0x7a37a5\n0x7a37a5"]
    BB2["Block 2\n0x7a37a5\n0x7a37a5"]
    BB3["Block 3\n0x7a37a7\n0x7a37b9"]
    BB4["Block 4\n0x7a37c0\n0x7a37d5"]
    BB5["Block 5\n0x7a37d7\n0x7a37db"]
    BB6["Block 6\n0x7a37dd\n0x7a37fc"]
    BB7["Block 7\n0x7a3801\n0x7a3806"]
    BB8["Block 8\n0x7a386d\n0x7a386f"]
    BB9["Block 9\n0x7a3871\n0x7a3874"]
    BB10["Block 10\n0x7a3876\n0x7a3884"]
    BB11["Block 11\n0x7a3898\n0x7a389b"]
    BB12["Block 12\n0x7a389d\n0x7a389d"]
    BB13["Block 13\n0x7a3886\n0x7a3888"]
    BB14["Block 14\n0x7a388a\n0x7a388d"]
    BB15["Block 15\n0x7a388f\n0x7a3896"]
    BB16["Block 16\n0x7a38a4\n0x7a38ac"]
    BB17["Block 17\n0x7a38ae\n0x7a38ae"]
    BB18["Block 18\n0x7a3808\n0x7a380f"]
    BB19["Block 19\n0x7a3815\n0x7a381e"]
    BB20["Block 20\n0x7a385a\n0x7a385c"]
    BB21["Block 21\n0x7a385e\n0x7a386b"]
    BB22["Block 22\n0x7a3820\n0x7a3821"]
    BB23["Block 23\n0x7a3827\n0x7a3829"]
    BB24["Block 24\n0x7a382f\n0x7a3832"]
    BB25["Block 25\n0x7a3834\n0x7a3837"]
    BB26["Block 26\n0x7a3839\n0x7a3858"]
    BB27["Block 27\n0x7a38b0\n0x7a38b9"]
    BB28["Block 28\n0x7a38c0\n0x7a38c2"]
    BB29["Block 29\n0x7a38c4\n0x7a38d3"]
    BB30["Block 30\n0x7a38d5\n0x7a38d8"]
    BB31["Block 31\n0x7a38da\n0x7a38f0"]
    BB32["Block 32\n0x7a38f7\n0x7a38f9"]
    BB33["Block 33\n0x7a38ff\n0x7a3902"]
    BB34["Block 34\n0x7a390f\n0x7a3920"]
    BB35["Block 35\n0x7a393f\n0x7a3951"]
    BB36["Block 36\n0x7a3922\n0x7a393d"]
    BB37["Block 37\n0x7a3954\n0x7a3954"]
    BB38["Block 38\n0x7a3904\n0x7a390b"]
    BB39["Block 39\n0x7a395b\n0x7a396a"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB27
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB27
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB4
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a377b | 0x7a37a4 | 0 | 1 |
| 1 | 0x7a37a5 | 0x7a37a5 | 2 | 2 |
| 2 | 0x7a37a5 | 0x7a37a5 | 1 | 1 |
| 3 | 0x7a37a7 | 0x7a37b9 | 1 | 2 |
| 4 | 0x7a37c0 | 0x7a37d5 | 2 | 2 |
| 5 | 0x7a37d7 | 0x7a37db | 1 | 2 |
| 6 | 0x7a37dd | 0x7a37fc | 1 | 1 |
| 7 | 0x7a3801 | 0x7a3806 | 3 | 2 |
| 8 | 0x7a386d | 0x7a386f | 1 | 2 |
| 9 | 0x7a3871 | 0x7a3874 | 1 | 2 |
| 10 | 0x7a3876 | 0x7a3884 | 1 | 2 |
| 11 | 0x7a3898 | 0x7a389b | 1 | 2 |
| 12 | 0x7a389d | 0x7a389d | 1 | 1 |
| 13 | 0x7a3886 | 0x7a3888 | 1 | 2 |
| 14 | 0x7a388a | 0x7a388d | 1 | 2 |
| 15 | 0x7a388f | 0x7a3896 | 1 | 1 |
| 16 | 0x7a38a4 | 0x7a38ac | 2 | 2 |
| 17 | 0x7a38ae | 0x7a38ae | 1 | 1 |
| 18 | 0x7a3808 | 0x7a380f | 1 | 2 |
| 19 | 0x7a3815 | 0x7a381e | 1 | 2 |
| 20 | 0x7a385a | 0x7a385c | 1 | 2 |
| 21 | 0x7a385e | 0x7a386b | 1 | 1 |
| 22 | 0x7a3820 | 0x7a3821 | 1 | 2 |
| 23 | 0x7a3827 | 0x7a3829 | 1 | 2 |
| 24 | 0x7a382f | 0x7a3832 | 1 | 2 |
| 25 | 0x7a3834 | 0x7a3837 | 1 | 2 |
| 26 | 0x7a3839 | 0x7a3858 | 1 | 1 |
| 27 | 0x7a38b0 | 0x7a38b9 | 14 | 2 |
| 28 | 0x7a38c0 | 0x7a38c2 | 3 | 1 |
| 29 | 0x7a38c4 | 0x7a38d3 | 2 | 2 |
| 30 | 0x7a38d5 | 0x7a38d8 | 1 | 2 |
| 31 | 0x7a38da | 0x7a38f0 | 1 | 1 |
| 32 | 0x7a38f7 | 0x7a38f9 | 2 | 1 |
| 33 | 0x7a38ff | 0x7a3902 | 2 | 2 |
| 34 | 0x7a390f | 0x7a3920 | 1 | 2 |
| 35 | 0x7a393f | 0x7a3951 | 1 | 1 |
| 36 | 0x7a3922 | 0x7a393d | 1 | 1 |
| 37 | 0x7a3954 | 0x7a3954 | 2 | 1 |
| 38 | 0x7a3904 | 0x7a390b | 1 | 2 |
| 39 | 0x7a395b | 0x7a396a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_28` | local | 13 |
| `bVar1` | local | 1 |
| `iVar5` | local | 7 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 1 |
| `puVar3` | local | 6 |
| `puVar6` | local | 3 |
| `uVar4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a377b["FUN_007a377b"]
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a377b -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a377b -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a377b -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a377b -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a377b -->|"call"| FUN_007899a1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a37eb` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a3847` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a38e8` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a3935` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a394c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8807b0` | — | — | DATA | No | Yes |
