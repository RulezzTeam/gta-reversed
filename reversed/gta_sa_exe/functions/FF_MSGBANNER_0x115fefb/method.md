# Function: `__FF_MSGBANNER`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115fefb` |
| **Signature** | `void __FF_MSGBANNER(void)` |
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
 __FF_MSGBANNER

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x115fefb\n0x115ff03"]
    BB1["Block 1\n0x115ff05\n0x115ff07"]
    BB2["Block 2\n0x115ff09\n0x115ff10"]
    BB3["Block 3\n0x115ff12\n0x115ff24"]
    BB4["Block 4\n0x115ff26\n0x115ff26"]
    BB5["Block 5\n0x115ff28\n0x115ff32"]
    BB6["Block 6\n0x115ff33\n0x115ff33"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115fefb | 0x115ff03 | 0 | 2 |
| 1 | 0x115ff05 | 0x115ff07 | 1 | 2 |
| 2 | 0x115ff09 | 0x115ff10 | 1 | 2 |
| 3 | 0x115ff12 | 0x115ff24 | 2 | 2 |
| 4 | 0x115ff26 | 0x115ff26 | 1 | 1 |
| 5 | 0x115ff28 | 0x115ff32 | 2 | 1 |
| 6 | 0x115ff33 | 0x115ff33 | 3 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115fd84, 8) |
| call_arg | callee: (ram, 0x1422898, 4) |
| call_arg | callee: (ram, 0x115fd84, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __FF_MSGBANNER["__FF_MSGBANNER"]
    __amsg_exit_caller["__amsg_exit"]
    __amsg_exit_caller --> __FF_MSGBANNER
    __NMSG_WRITE_callee["__NMSG_WRITE"]
    __FF_MSGBANNER -->|"call"| __NMSG_WRITE_callee
    None_callee[""]
    __FF_MSGBANNER --->|"indirect"| None_callee
    __NMSG_WRITE_callee["__NMSG_WRITE"]
    __FF_MSGBANNER -->|"call"| __NMSG_WRITE_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__amsg_exit` | `—` | `0x115c217` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__NMSG_WRITE` | `—` | `0x115fd84` | `0x115ff17` | No | No |  |
| `(ram, 0x1422898, 4)` | `—` | `(ram, 0x1422898, 4)` | `0x115ff26` | Yes | No |  |
| `__NMSG_WRITE` | `—` | `0x115fd84` | `0x115ff2d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115c220` | __amsg_exit | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1422844` | — | __FF_MSGBANNER | — | READ | Yes | Yes |
