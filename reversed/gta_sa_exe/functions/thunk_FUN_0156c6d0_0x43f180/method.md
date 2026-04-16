# Function: `thunk_FUN_0156c6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43f180` |
| **Signature** | `undefined thunk_FUN_0156c6d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156c6d0` @ `0x156c6d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x43f180\n0x156c6e5"]
    BB1["Block 1\n0x156c6e7\n0x156c6ee"]
    BB2["Block 2\n0x156c6f5\n0x156c702"]
    BB3["Block 3\n0x156c704\n0x156c708"]
    BB4["Block 4\n0x156c70a\n0x156c713"]
    BB5["Block 5\n0x156c715\n0x156c717"]
    BB6["Block 6\n0x156c720\n0x156c720"]
    BB7["Block 7\n0x156c719\n0x156c71e"]
    BB8["Block 8\n0x156c725\n0x156c725"]
    BB9["Block 9\n0x156c729\n0x156c72b"]
    BB10["Block 10\n0x156c72f\n0x156c730"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43f180 | 0x156c6e5 | 0 | 2 |
| 1 | 0x156c6e7 | 0x156c6ee | 1 | 1 |
| 2 | 0x156c6f5 | 0x156c702 | 2 | 2 |
| 3 | 0x156c704 | 0x156c708 | 1 | 2 |
| 4 | 0x156c70a | 0x156c713 | 1 | 2 |
| 5 | 0x156c715 | 0x156c717 | 1 | 2 |
| 6 | 0x156c720 | 0x156c720 | 1 | 1 |
| 7 | 0x156c719 | 0x156c71e | 1 | 1 |
| 8 | 0x156c725 | 0x156c725 | 2 | 1 |
| 9 | 0x156c729 | 0x156c72b | 4 | 2 |
| 10 | 0x156c72f | 0x156c730 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156c6d0["thunk_FUN_0156c6d0"]
    FUN_01567550_caller["FUN_01567550"]
    FUN_01567550_caller --> thunk_FUN_0156c6d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01567550` | `—` | `0x1567550` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096a7d8` | `0x96a7d8` | .data | 21 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15675eb` | FUN_01567550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b0fa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156c6d0` | FUN_0156c6d0 | thunk_FUN_0156c6d0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
