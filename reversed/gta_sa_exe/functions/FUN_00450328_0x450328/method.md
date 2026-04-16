# Function: `FUN_00450328`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450328` |
| **Signature** | `undefined FUN_00450328(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x450328\n0x450335"]
    BB1["Block 1\n0x450337\n0x450340"]
    BB2["Block 2\n0x450343\n0x450355"]
    BB3["Block 3\n0x450364\n0x450370"]
    BB4["Block 4\n0x450372\n0x45037e"]
    BB5["Block 5\n0x450381\n0x450391"]
    BB6["Block 6\n0x450393\n0x4503ad"]
    BB7["Block 7\n0x4503af\n0x4503b8"]
    BB8["Block 8\n0x4503c0\n0x4503c0"]
    BB9["Block 9\n0x4503ba\n0x4503be"]
    BB10["Block 10\n0x4503c4\n0x4503c4"]
    BB11["Block 11\n0x4503c6\n0x4503cc"]
    BB12["Block 12\n0x4503d3\n0x4503f5"]
    BB13["Block 13\n0x4503fb\n0x4504de"]
    BB14["Block 14\n0x450357\n0x450361"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB5
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450328 | 0x450335 | 0 | 2 |
| 1 | 0x450337 | 0x450340 | 1 | 0 |
| 2 | 0x450343 | 0x450355 | 1 | 2 |
| 3 | 0x450364 | 0x450370 | 1 | 2 |
| 4 | 0x450372 | 0x45037e | 1 | 1 |
| 5 | 0x450381 | 0x450391 | 2 | 2 |
| 6 | 0x450393 | 0x4503ad | 1 | 2 |
| 7 | 0x4503af | 0x4503b8 | 1 | 2 |
| 8 | 0x4503c0 | 0x4503c0 | 2 | 1 |
| 9 | 0x4503ba | 0x4503be | 1 | 1 |
| 10 | 0x4503c4 | 0x4503c4 | 2 | 2 |
| 11 | 0x4503c6 | 0x4503cc | 2 | 2 |
| 12 | 0x4503d3 | 0x4503f5 | 3 | 2 |
| 13 | 0x4503fb | 0x4504de | 1 | 0 |
| 14 | 0x450357 | 0x450361 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `fStack00000004` | local | 2 |
| `fStack00000008` | local | 2 |
| `fStack00000010` | local | 2 |
| `fStack00000014` | local | 2 |
| `fStack00000018` | local | 2 |
| `fStack00000024` | local | 2 |
| `fVar8` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar5` | local | 4 |
| `iVar6` | local | 2 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `puVar7` | local | 3 |
| `sStack0000002c` | local | 1 |
| `sStack0000002e` | local | 1 |
| `uStack0000000c` | local | 2 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00450328["FUN_00450328"]
    FUN_0040a432_caller["FUN_0040a432"]
    FUN_0040a432_caller --> FUN_00450328
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00450328 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_00450328 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a432` | `—` | `0x40a432` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4504c3` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x4504d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a437` | FUN_0040a432 | — | UNCONDITIONAL_CALL | Yes | Yes |
