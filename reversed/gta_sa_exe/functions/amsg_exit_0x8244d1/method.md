# Function: `__amsg_exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8244d1` |
| **Signature** | `void __amsg_exit(int param_1)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __amsg_exit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x8244d1\n0x8244d8"]
    BB1["Block 1\n0x8244da\n0x8244da"]
    BB2["Block 2\n0x8244df\n0x8244ed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8244d1 | 0x8244d8 | 0 | 2 |
| 1 | 0x8244da | 0x8244da | 1 | 1 |
| 2 | 0x8244df | 0x8244ed | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82d6c1, 8) |
| call_arg | callee: (ram, 0x82d520, 8) |
| call_arg | callee: (unique, 0x10000028, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __amsg_exit["__amsg_exit"]
    copy_environ_caller["copy_environ"]
    copy_environ_caller --> __amsg_exit
    entry_caller["entry"]
    entry_caller --> __amsg_exit
    __getptd_caller["__getptd"]
    __getptd_caller --> __amsg_exit
    __lock_caller["__lock"]
    __lock_caller --> __amsg_exit
    FUN_00832e8e_caller["FUN_00832e8e"]
    FUN_00832e8e_caller --> __amsg_exit
    __FF_MSGBANNER_callee["__FF_MSGBANNER"]
    __amsg_exit -->|"call"| __FF_MSGBANNER_callee
    FUN_0082d520_callee["FUN_0082d520"]
    __amsg_exit -->|"call"| FUN_0082d520_callee
    None_callee[""]
    __amsg_exit --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `copy_environ` | `—` | `0x834f61` |
| `entry` | `—` | `0x824570` |
| `__getptd` | `—` | `0x827b3d` |
| `__lock` | `—` | `0x82adbe` |
| `FUN_00832e8e` | `—` | `0x832e8e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__FF_MSGBANNER` | `—` | `0x82d6c1` | `0x8244da` | No | No |  |
| `FUN_0082d520` | `—` | `0x82d520` | `0x8244e3` | No | No |  |
| `(unique, 0x10000028, 4)` | `—` | `(unique, 0x10000028, 4)` | `0x8244ed` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82adde` | __lock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x827b9c` | __getptd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82466f` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x824695` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8246a6` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8246b9` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834f98` | copy_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832e90` | FUN_00832e8e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82263c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9ac58` | — | __amsg_exit | — | READ | Yes | Yes |
