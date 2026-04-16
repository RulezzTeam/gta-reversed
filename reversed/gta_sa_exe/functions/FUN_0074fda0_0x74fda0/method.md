# Function: `FUN_0074fda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74fda0` |
| **Signature** | `undefined FUN_0074fda0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x74fda0\n0x74fe68"]
    BB1["Block 1\n0x74fe6d\n0x74fe74"]
    BB2["Block 2\n0x74fe77\n0x74fe7e"]
    BB3["Block 3\n0x74fe81\n0x74fe8c"]
    BB4["Block 4\n0x74fe80\n0x74fe80"]
    BB5["Block 5\n0x74fe76\n0x74fe76"]
    BB6["Block 6\n0x74fe6a\n0x74fe6c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74fda0 | 0x74fe68 | 0 | 2 |
| 1 | 0x74fe6d | 0x74fe74 | 1 | 2 |
| 2 | 0x74fe77 | 0x74fe7e | 1 | 2 |
| 3 | 0x74fe81 | 0x74fe8c | 1 | 0 |
| 4 | 0x74fe80 | 0x74fe80 | 1 | 0 |
| 5 | 0x74fe76 | 0x74fe76 | 1 | 0 |
| 6 | 0x74fe6a | 0x74fe6c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar9` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| call_arg | callee: (ram, 0x7f2bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x750050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x749830, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x74ea40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074fda0["FUN_0074fda0"]
    FUN_0053d870_caller["FUN_0053d870"]
    FUN_0053d870_caller --> FUN_0074fda0
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_0074fda0 -->|"call"| FUN_007f2bb0_callee
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_0074fda0 -->|"call"| FUN_007f2bb0_callee
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_0074fda0 -->|"call"| FUN_007f2bb0_callee
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_0074fda0 -->|"call"| FUN_007f2bb0_callee
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_0074fda0 -->|"call"| FUN_007f2bb0_callee
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_0074fda0 -->|"call"| FUN_007f2bb0_callee
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_0074fda0 -->|"call"| FUN_007f2bb0_callee
    FUN_007f2bb0_callee["FUN_007f2bb0"]
    FUN_0074fda0 -->|"call"| FUN_007f2bb0_callee
    FUN_00750050_callee["FUN_00750050"]
    FUN_0074fda0 -->|"call"| FUN_00750050_callee
    FUN_00749830_callee["FUN_00749830"]
    FUN_0074fda0 -->|"call"| FUN_00749830_callee
    FUN_0074ea40_callee["FUN_0074ea40"]
    FUN_0074fda0 -->|"call"| FUN_0074ea40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d870` | `—` | `0x53d870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x74fdb2` | No | No |  |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x74fdca` | No | No |  |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x74fde2` | No | No |  |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x74fdfa` | No | No |  |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x74fe15` | No | No |  |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x74fe2d` | No | No |  |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x74fe45` | No | No |  |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` | `0x74fe5d` | No | No |  |
| `FUN_00750050` | `—` | `0x750050` | `0x74fe6d` | No | No |  |
| `FUN_00749830` | `—` | `0x749830` | `0x74fe77` | No | No |  |
| `FUN_0074ea40` | `—` | `0x74ea40` | `0x74fe81` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d870` | FUN_0053d870 | — | UNCONDITIONAL_CALL | Yes | Yes |
