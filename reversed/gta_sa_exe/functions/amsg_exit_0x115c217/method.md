# Function: `__amsg_exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115c217` |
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
    BB0["Block 0\n0x115c217\n0x115c21e"]
    BB1["Block 1\n0x115c220\n0x115c220"]
    BB2["Block 2\n0x115c225\n0x115c233"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115c217 | 0x115c21e | 0 | 2 |
| 1 | 0x115c220 | 0x115c220 | 1 | 1 |
| 2 | 0x115c225 | 0x115c233 | 2 | 0 |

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
| call_arg | callee: (ram, 0x115fefb, 8) |
| call_arg | callee: (ram, 0x115fd84, 8) |
| call_arg | callee: (unique, 0x1000002b, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __amsg_exit["__amsg_exit"]
    copy_environ_caller["copy_environ"]
    copy_environ_caller --> __amsg_exit
    __FF_MSGBANNER_callee["__FF_MSGBANNER"]
    __amsg_exit -->|"call"| __FF_MSGBANNER_callee
    __NMSG_WRITE_callee["__NMSG_WRITE"]
    __amsg_exit -->|"call"| __NMSG_WRITE_callee
    None_callee[""]
    __amsg_exit --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `copy_environ` | `—` | `0x12ad9b1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__FF_MSGBANNER` | `—` | `0x115fefb` | `0x115c220` | No | No |  |
| `__NMSG_WRITE` | `—` | `0x115fd84` | `0x115c229` | No | No |  |
| `(unique, 0x1000002b, 4)` | `—` | `(unique, 0x1000002b, 4)` | `0x115c233` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12ad9e8` | copy_environ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115d124` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1422844` | — | __amsg_exit | — | READ | Yes | Yes |
