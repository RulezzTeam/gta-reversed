# Function: `FUN_007833be`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7833be` |
| **Signature** | `undefined FUN_007833be(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7833be\n0x7833cd"]
    BB1["Block 1\n0x7833cf\n0x7833db"]
    BB2["Block 2\n0x7833dd\n0x7833e1"]
    BB3["Block 3\n0x7833e3\n0x7833e3"]
    BB4["Block 4\n0x7833e3\n0x7833e3"]
    BB5["Block 5\n0x7833e5\n0x7833e6"]
    BB6["Block 6\n0x7833ed\n0x7833f0"]
    BB7["Block 7\n0x7833f2\n0x7833ff"]
    BB8["Block 8\n0x7833e8\n0x783406"]
    BB9["Block 9\n0x783405\n0x783406"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7833be | 0x7833cd | 0 | 2 |
| 1 | 0x7833cf | 0x7833db | 1 | 2 |
| 2 | 0x7833dd | 0x7833e1 | 1 | 1 |
| 3 | 0x7833e3 | 0x7833e3 | 2 | 2 |
| 4 | 0x7833e3 | 0x7833e3 | 1 | 2 |
| 5 | 0x7833e5 | 0x7833e6 | 2 | 2 |
| 6 | 0x7833ed | 0x7833f0 | 1 | 2 |
| 7 | 0x7833f2 | 0x7833ff | 1 | 2 |
| 8 | 0x7833e8 | 0x783406 | 2 | 0 |
| 9 | 0x783405 | 0x783406 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 4 |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `piVar4` | local | 4 |
| `piVar5` | local | 3 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x781efd, 8) |
| call_arg | callee: (ram, 0x781f36, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007833be["FUN_007833be"]
    FUN_00781efd_callee["FUN_00781efd"]
    FUN_007833be -->|"call"| FUN_00781efd_callee
    FUN_00781f36_callee["FUN_00781f36"]
    FUN_007833be -->|"call"| FUN_00781f36_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781efd` | `—` | `0x781efd` | `0x7833c6` | No | No |  |
| `FUN_00781f36` | `—` | `0x781f36` | `0x7833f8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87af44` | — | — | DATA | No | Yes |
