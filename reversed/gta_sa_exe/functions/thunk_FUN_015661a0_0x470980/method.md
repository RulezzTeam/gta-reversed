# Function: `thunk_FUN_015661a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x470980` |
| **Signature** | `undefined thunk_FUN_015661a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015661a0` @ `0x15661a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x470980\n0x15661fa"]
    BB1["Block 1\n0x15661fc\n0x1566205"]
    BB2["Block 2\n0x1566207\n0x156620e"]
    BB3["Block 3\n0x1566236\n0x156623b"]
    BB4["Block 4\n0x1566210\n0x1566213"]
    BB5["Block 5\n0x1566215\n0x1566215"]
    BB6["Block 6\n0x1566219\n0x156621d"]
    BB7["Block 7\n0x156621f\n0x1566226"]
    BB8["Block 8\n0x1566228\n0x156622f"]
    BB9["Block 9\n0x1566236\n0x156623b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x470980 | 0x15661fa | 0 | 1 |
| 1 | 0x15661fc | 0x1566205 | 2 | 2 |
| 2 | 0x1566207 | 0x156620e | 1 | 2 |
| 3 | 0x1566236 | 0x156623b | 1 | 0 |
| 4 | 0x1566210 | 0x1566213 | 2 | 2 |
| 5 | 0x1566215 | 0x1566215 | 1 | 1 |
| 6 | 0x1566219 | 0x156621d | 2 | 2 |
| 7 | 0x156621f | 0x1566226 | 1 | 2 |
| 8 | 0x1566228 | 0x156622f | 1 | 1 |
| 9 | 0x1566236 | 0x156623b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 5 |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x474180` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15661a0` | FUN_015661a0 | thunk_FUN_015661a0 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
