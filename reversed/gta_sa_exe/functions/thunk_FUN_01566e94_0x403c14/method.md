# Function: `thunk_FUN_01566e94`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403c14` |
| **Signature** | `undefined thunk_FUN_01566e94(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566e94` @ `0x1566e94` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x403c14\n0x1566e97"]
    BB1["Block 1\n0x1566ebc\n0x1566ed2"]
    BB2["Block 2\n0x1566ed4\n0x1566edc"]
    BB3["Block 3\n0x1566ede\n0x1566ee1"]
    BB4["Block 4\n0x1566ee5\n0x1566ee5"]
    BB5["Block 5\n0x1566e99\n0x1566e9c"]
    BB6["Block 6\n0x1566e9e\n0x1566ea1"]
    BB7["Block 7\n0x1566ea5\n0x1566ea5"]
    BB8["Block 8\n0x1566eae\n0x1566eba"]
    BB9["Block 9\n0x1566eef\n0x1566eef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403c14 | 0x1566e97 | 0 | 2 |
| 1 | 0x1566ebc | 0x1566ed2 | 1 | 2 |
| 2 | 0x1566ed4 | 0x1566edc | 1 | 2 |
| 3 | 0x1566ede | 0x1566ee1 | 1 | 2 |
| 4 | 0x1566ee5 | 0x1566ee5 | 2 | 1 |
| 5 | 0x1566e99 | 0x1566e9c | 1 | 2 |
| 6 | 0x1566e9e | 0x1566ea1 | 1 | 2 |
| 7 | 0x1566ea5 | 0x1566ea5 | 2 | 1 |
| 8 | 0x1566eae | 0x1566eba | 2 | 1 |
| 9 | 0x1566eef | 0x1566eef | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `cVar1` | local | 1 |
| `in_EAX` | local | 3 |
| `in_EDX` | local | 3 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4027cd, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566e94["thunk_FUN_01566e94"]
    FUN_00403b03_caller["FUN_00403b03"]
    FUN_00403b03_caller --> thunk_FUN_01566e94
    FUN_004027cd_callee["FUN_004027cd"]
    thunk_FUN_01566e94 -->|"call"| FUN_004027cd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403b03` | `—` | `0x403b03` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004027cd` | `—` | `0x4027cd` | `0x1566ec9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403b11` | FUN_00403b03 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566e94` | FUN_01566e94 | thunk_FUN_01566e94 | — | UNCONDITIONAL_JUMP | No | Yes |
