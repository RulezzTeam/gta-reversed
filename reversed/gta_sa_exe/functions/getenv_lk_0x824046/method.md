# Function: `__getenv_lk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824046` |
| **Signature** | `undefined __getenv_lk(void)` |
| **Return Type** | `undefined` |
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
 __getenv_lk

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x824046\n0x824054"]
    BB1["Block 1\n0x824056\n0x824059"]
    BB2["Block 2\n0x82405a\n0x82405e"]
    BB3["Block 3\n0x824060\n0x824066"]
    BB4["Block 4\n0x824068\n0x82406f"]
    BB5["Block 5\n0x824071\n0x824079"]
    BB6["Block 6\n0x82407b\n0x824081"]
    BB7["Block 7\n0x824083\n0x82408c"]
    BB8["Block 8\n0x8240b3\n0x8240b7"]
    BB9["Block 9\n0x82408e\n0x824097"]
    BB10["Block 10\n0x824099\n0x82409f"]
    BB11["Block 11\n0x8240a1\n0x8240ae"]
    BB12["Block 12\n0x8240bb\n0x8240c5"]
    BB13["Block 13\n0x8240b0\n0x8240b0"]
    BB14["Block 14\n0x8240b9\n0x8240be"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB14
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824046 | 0x824054 | 0 | 2 |
| 1 | 0x824056 | 0x824059 | 1 | 0 |
| 2 | 0x82405a | 0x82405e | 1 | 2 |
| 3 | 0x824060 | 0x824066 | 1 | 2 |
| 4 | 0x824068 | 0x82406f | 1 | 2 |
| 5 | 0x824071 | 0x824079 | 1 | 2 |
| 6 | 0x82407b | 0x824081 | 2 | 2 |
| 7 | 0x824083 | 0x82408c | 1 | 1 |
| 8 | 0x8240b3 | 0x8240b7 | 2 | 2 |
| 9 | 0x82408e | 0x824097 | 1 | 2 |
| 10 | 0x824099 | 0x82409f | 1 | 2 |
| 11 | 0x8240a1 | 0x8240ae | 1 | 2 |
| 12 | 0x8240bb | 0x8240c5 | 1 | 0 |
| 13 | 0x8240b0 | 0x8240b0 | 3 | 1 |
| 14 | 0x8240b9 | 0x8240be | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | local | 1 |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |
| `sVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x82c3ec, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x82c39e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __getenv_lk["__getenv_lk"]
    _getenv_caller["_getenv"]
    _getenv_caller --> __getenv_lk
    FUN_0083537e_caller["FUN_0083537e"]
    FUN_0083537e_caller --> __getenv_lk
    FUN_0082c3ec_callee["FUN_0082c3ec"]
    __getenv_lk -->|"call"| FUN_0082c3ec_callee
    _strlen_callee["_strlen"]
    __getenv_lk -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    __getenv_lk -->|"call"| _strlen_callee
    __mbsnbicoll_callee["__mbsnbicoll"]
    __getenv_lk -->|"call"| __mbsnbicoll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_getenv` | `—` | `0x8240c7` |
| `FUN_0083537e` | `—` | `0x83537e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082c3ec` | `—` | `0x82c3ec` | `0x824068` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x824084` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x82408f` | No | No |  |
| `__mbsnbicoll` | `—` | `0x82c39e` | `0x8240a4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8240e2` | _getenv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8353b3` | FUN_0083537e | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9d424` | — | __getenv_lk | — | READ | Yes | Yes |
