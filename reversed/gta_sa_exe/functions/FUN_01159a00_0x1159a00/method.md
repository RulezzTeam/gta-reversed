# Function: `FUN_01159a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1159a00` |
| **Signature** | `undefined FUN_01159a00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x1159a00\n0x1159a23"]
    BB1["Block 1\n0x1159b63\n0x1159b72"]
    BB2["Block 2\n0x1159a29\n0x1159a41"]
    BB3["Block 3\n0x1159a43\n0x1159a44"]
    BB4["Block 4\n0x1159a46\n0x1159a5b"]
    BB5["Block 5\n0x1159a65\n0x1159a76"]
    BB6["Block 6\n0x1159a81\n0x1159a95"]
    BB7["Block 7\n0x1159a97\n0x1159aac"]
    BB8["Block 8\n0x1159aae\n0x1159ac3"]
    BB9["Block 9\n0x1159ac5\n0x1159ad1"]
    BB10["Block 10\n0x1159ad3\n0x1159ad4"]
    BB11["Block 11\n0x1159ad6\n0x1159ae4"]
    BB12["Block 12\n0x1159aef\n0x1159af9"]
    BB13["Block 13\n0x1159b04\n0x1159b18"]
    BB14["Block 14\n0x1159b23\n0x1159b31"]
    BB15["Block 15\n0x1159b44\n0x1159b4b"]
    BB16["Block 16\n0x1159b4d\n0x1159b4e"]
    BB17["Block 17\n0x1159b50\n0x1159b62"]
    BB18["Block 18\n0x1159b33\n0x1159b43"]
    BB19["Block 19\n0x1159b1a\n0x1159b22"]
    BB20["Block 20\n0x1159afb\n0x1159b03"]
    BB21["Block 21\n0x1159ae6\n0x1159aee"]
    BB22["Block 22\n0x1159a78\n0x1159a80"]
    BB23["Block 23\n0x1159a5d\n0x1159a64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB23
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1159a00 | 0x1159a23 | 0 | 2 |
| 1 | 0x1159b63 | 0x1159b72 | 1 | 0 |
| 2 | 0x1159a29 | 0x1159a41 | 1 | 2 |
| 3 | 0x1159a43 | 0x1159a44 | 1 | 1 |
| 4 | 0x1159a46 | 0x1159a5b | 2 | 2 |
| 5 | 0x1159a65 | 0x1159a76 | 1 | 2 |
| 6 | 0x1159a81 | 0x1159a95 | 1 | 2 |
| 7 | 0x1159a97 | 0x1159aac | 1 | 2 |
| 8 | 0x1159aae | 0x1159ac3 | 1 | 2 |
| 9 | 0x1159ac5 | 0x1159ad1 | 1 | 2 |
| 10 | 0x1159ad3 | 0x1159ad4 | 1 | 1 |
| 11 | 0x1159ad6 | 0x1159ae4 | 2 | 2 |
| 12 | 0x1159aef | 0x1159af9 | 1 | 2 |
| 13 | 0x1159b04 | 0x1159b18 | 1 | 2 |
| 14 | 0x1159b23 | 0x1159b31 | 1 | 2 |
| 15 | 0x1159b44 | 0x1159b4b | 1 | 2 |
| 16 | 0x1159b4d | 0x1159b4e | 1 | 1 |
| 17 | 0x1159b50 | 0x1159b62 | 2 | 0 |
| 18 | 0x1159b33 | 0x1159b43 | 1 | 0 |
| 19 | 0x1159b1a | 0x1159b22 | 1 | 0 |
| 20 | 0x1159afb | 0x1159b03 | 1 | 0 |
| 21 | 0x1159ae6 | 0x1159aee | 1 | 0 |
| 22 | 0x1159a78 | 0x1159a80 | 4 | 0 |
| 23 | 0x1159a5d | 0x1159a64 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 6 |
| `pcVar1` | local | 1 |
| `pcVar2` | local | 1 |
| `pcVar5` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137d70, 8) |
| call_arg | callee: (ram, 0x11388b0, 8) |
| call_arg | callee: (ram, 0x15576ca, 4) |
| call_arg | callee: (ram, 0x155762a, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1557626, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x10000108, 4) |
| call_arg | callee: (unique, 0x10000108, 4) |
| call_arg | callee: (unique, 0x10000108, 4) |
| call_arg | callee: (unique, 0x10000110, 4) |
| call_arg | callee: (unique, 0x1000010c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x10000108, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x10000108, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x1422eb8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x10000110, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01159a00["FUN_01159a00"]
    FUN_01157ca0_caller["FUN_01157ca0"]
    FUN_01157ca0_caller --> FUN_01159a00
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_01159a00 -->|"call"| FUN_01137d70_callee
    FUN_011388b0_callee["FUN_011388b0"]
    FUN_01159a00 -->|"call"| FUN_011388b0_callee
    None_callee[""]
    FUN_01159a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159a00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01159a00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157ca0` | `—` | `0x1157ca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x1159a0d` | No | No |  |
| `FUN_011388b0` | `—` | `0x11388b0` | `0x1159a19` | No | No |  |
| `(ram, 0x15576ca, 4)` | `—` | `(ram, 0x15576ca, 4)` | `0x1159a44` | Yes | No |  |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x1159a52` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x1159a72` | Yes | No |  |
| `(unique, 0x10000108, 4)` | `—` | `(unique, 0x10000108, 4)` | `0x1159a91` | Yes | No |  |
| `(unique, 0x10000108, 4)` | `—` | `(unique, 0x10000108, 4)` | `0x1159aa8` | Yes | No |  |
| `(unique, 0x10000108, 4)` | `—` | `(unique, 0x10000108, 4)` | `0x1159abf` | Yes | No |  |
| `(unique, 0x10000110, 4)` | `—` | `(unique, 0x10000110, 4)` | `0x1159ad4` | Yes | No |  |
| `(unique, 0x1000010c, 4)` | `—` | `(unique, 0x1000010c, 4)` | `0x1159adb` | Yes | No |  |
| `(unique, 0x10000108, 4)` | `—` | `(unique, 0x10000108, 4)` | `0x1159af5` | Yes | No |  |
| `(unique, 0x10000108, 4)` | `—` | `(unique, 0x10000108, 4)` | `0x1159b14` | Yes | No |  |
| `(ram, 0x1422eb8, 4)` | `—` | `(ram, 0x1422eb8, 4)` | `0x1159b28` | Yes | No |  |
| `(unique, 0x10000110, 4)` | `—` | `(unique, 0x10000110, 4)` | `0x1159b4e` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157d24` | FUN_01157ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1157cdf` | FUN_01157ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x14cac94` | — | FUN_01159a00 | — | READ | Yes | Yes |
