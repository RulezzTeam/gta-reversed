# Function: `FUN_0077196b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77196b` |
| **Signature** | `undefined FUN_0077196b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x77196b\n0x771974"]
    BB1["Block 1\n0x771987\n0x771992"]
    BB2["Block 2\n0x771994\n0x7719ae"]
    BB3["Block 3\n0x771976\n0x77197c"]
    BB4["Block 4\n0x7719af\n0x7719af"]
    BB5["Block 5\n0x7719b1\n0x7719b3"]
    BB6["Block 6\n0x7719b5\n0x7719ba"]
    BB7["Block 7\n0x7719d6\n0x7719da"]
    BB8["Block 8\n0x7719aa\n0x7719e0"]
    BB9["Block 9\n0x7719a5\n0x7719ae"]
    BB10["Block 10\n0x7719bc\n0x7719bc"]
    BB11["Block 11\n0x7719be\n0x7719c1"]
    BB12["Block 12\n0x7719aa\n0x7719d4"]
    BB13["Block 13\n0x7719c3\n0x7719c6"]
    BB14["Block 14\n0x7719aa\n0x7719cd"]
    BB15["Block 15\n0x7719a5\n0x7719ae"]
    BB16["Block 16\n0x7719a5\n0x7719ae"]
    BB17["Block 17\n0x7719a5\n0x7719ae"]
    BB18["Block 18\n0x7719e2\n0x7719ef"]
    BB19["Block 19\n0x7719f1\n0x7719f1"]
    BB20["Block 20\n0x7719f1\n0x7719f1"]
    BB21["Block 21\n0x7719f3\n0x7719f3"]
    BB22["Block 22\n0x7719fc\n0x771a06"]
    BB23["Block 23\n0x771a08\n0x771a08"]
    BB24["Block 24\n0x771a08\n0x771a08"]
    BB25["Block 25\n0x771a0a\n0x771a0a"]
    BB26["Block 26\n0x771a13\n0x771a1d"]
    BB27["Block 27\n0x771a1f\n0x771a1f"]
    BB28["Block 28\n0x771a1f\n0x771a1f"]
    BB29["Block 29\n0x771a21\n0x771a21"]
    BB30["Block 30\n0x771a2a\n0x771a2e"]
    BB31["Block 31\n0x771a3d\n0x771a42"]
    BB32["Block 32\n0x771a30\n0x771a38"]
    BB33["Block 33\n0x771a23\n0x771a28"]
    BB34["Block 34\n0x771a0c\n0x771a11"]
    BB35["Block 35\n0x7719f5\n0x7719fa"]
    BB36["Block 36\n0x7719aa\n0x7719ae"]
    BB37["Block 37\n0x77197e\n0x771981"]
    BB38["Block 38\n0x7719a5\n0x7719ae"]
    BB39["Block 39\n0x771983\n0x771985"]
    BB40["Block 40\n0x7719a2\n0x7719a3"]
    BB41["Block 41\n0x77199d\n0x7719ae"]
    BB42["Block 42\n0x7719a5\n0x7719ae"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB37
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB42
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB36
    BB7 -->|"branch true"| BB42
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB42
    BB11 -->|"branch false"| BB36
    BB11 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB36
    BB13 -->|"branch true"| BB42
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB35
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB34
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB1
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77196b | 0x771974 | 0 | 1 |
| 1 | 0x771987 | 0x771992 | 2 | 2 |
| 2 | 0x771994 | 0x7719ae | 1 | 0 |
| 3 | 0x771976 | 0x77197c | 1 | 2 |
| 4 | 0x7719af | 0x7719af | 1 | 2 |
| 5 | 0x7719b1 | 0x7719b3 | 1 | 2 |
| 6 | 0x7719b5 | 0x7719ba | 1 | 2 |
| 7 | 0x7719d6 | 0x7719da | 1 | 2 |
| 8 | 0x7719aa | 0x7719e0 | 1 | 0 |
| 9 | 0x7719a5 | 0x7719ae | 1 | 0 |
| 10 | 0x7719bc | 0x7719bc | 1 | 2 |
| 11 | 0x7719be | 0x7719c1 | 1 | 2 |
| 12 | 0x7719aa | 0x7719d4 | 1 | 0 |
| 13 | 0x7719c3 | 0x7719c6 | 1 | 2 |
| 14 | 0x7719aa | 0x7719cd | 1 | 0 |
| 15 | 0x7719a5 | 0x7719ae | 1 | 0 |
| 16 | 0x7719a5 | 0x7719ae | 1 | 0 |
| 17 | 0x7719a5 | 0x7719ae | 1 | 0 |
| 18 | 0x7719e2 | 0x7719ef | 1 | 1 |
| 19 | 0x7719f1 | 0x7719f1 | 2 | 2 |
| 20 | 0x7719f1 | 0x7719f1 | 1 | 2 |
| 21 | 0x7719f3 | 0x7719f3 | 2 | 2 |
| 22 | 0x7719fc | 0x771a06 | 1 | 1 |
| 23 | 0x771a08 | 0x771a08 | 2 | 2 |
| 24 | 0x771a08 | 0x771a08 | 1 | 2 |
| 25 | 0x771a0a | 0x771a0a | 2 | 2 |
| 26 | 0x771a13 | 0x771a1d | 1 | 1 |
| 27 | 0x771a1f | 0x771a1f | 2 | 2 |
| 28 | 0x771a1f | 0x771a1f | 1 | 2 |
| 29 | 0x771a21 | 0x771a21 | 2 | 2 |
| 30 | 0x771a2a | 0x771a2e | 1 | 2 |
| 31 | 0x771a3d | 0x771a42 | 1 | 1 |
| 32 | 0x771a30 | 0x771a38 | 1 | 1 |
| 33 | 0x771a23 | 0x771a28 | 1 | 1 |
| 34 | 0x771a0c | 0x771a11 | 1 | 1 |
| 35 | 0x7719f5 | 0x7719fa | 1 | 1 |
| 36 | 0x7719aa | 0x7719ae | 5 | 0 |
| 37 | 0x77197e | 0x771981 | 1 | 2 |
| 38 | 0x7719a5 | 0x7719ae | 1 | 0 |
| 39 | 0x771983 | 0x771985 | 1 | 2 |
| 40 | 0x7719a2 | 0x7719a3 | 1 | 2 |
| 41 | 0x77199d | 0x7719ae | 1 | 0 |
| 42 | 0x7719a5 | 0x7719ae | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 12 |
| `iVar2` | local | 17 |
| `in_ECX` | local | 1 |
| `pcVar3` | local | 9 |
| `pcVar4` | local | 4 |
| `pcVar5` | local | 6 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76e033, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x76fc66, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0077196b["FUN_0077196b"]
    FUN_0076e033_callee["FUN_0076e033"]
    FUN_0077196b -->|"call"| FUN_0076e033_callee
    FUN_0076fc66_callee["FUN_0076fc66"]
    FUN_0077196b -->|"call"| FUN_0076fc66_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076e033` | `—` | `0x76e033` | `0x77198b` | No | No |  |
| `FUN_0076fc66` | `—` | `0x76fc66` | `0x771a33` | No | No |  |
