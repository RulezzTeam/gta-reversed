# Function: `FUN_006a4af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a4af0` |
| **Signature** | `undefined FUN_006a4af0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x6a4af0\n0x6a4b07"]
    BB1["Block 1\n0x6a4b09\n0x6a4b1e"]
    BB2["Block 2\n0x6a4b24\n0x6a4b35"]
    BB3["Block 3\n0x6a4b37\n0x6a4b4c"]
    BB4["Block 4\n0x6a4b4e\n0x6a4b5f"]
    BB5["Block 5\n0x6a4b61\n0x6a4b76"]
    BB6["Block 6\n0x6a4b78\n0x6a4b89"]
    BB7["Block 7\n0x6a4b8f\n0x6a4ba4"]
    BB8["Block 8\n0x6a4baa\n0x6a4bb2"]
    BB9["Block 9\n0x6a4bb8\n0x6a4bbc"]
    BB10["Block 10\n0x6a4d88\n0x6a4d9b"]
    BB11["Block 11\n0x6a4d9d\n0x6a4da3"]
    BB12["Block 12\n0x6a4da5\n0x6a4db6"]
    BB13["Block 13\n0x6a4db8\n0x6a4dbe"]
    BB14["Block 14\n0x6a4dc0\n0x6a4dd1"]
    BB15["Block 15\n0x6a4dd3\n0x6a4dd9"]
    BB16["Block 16\n0x6a4ddb\n0x6a4dec"]
    BB17["Block 17\n0x6a4df2\n0x6a4df8"]
    BB18["Block 18\n0x6a4dfe\n0x6a4e06"]
    BB19["Block 19\n0x6a4e0c\n0x6a4e10"]
    BB20["Block 20\n0x6a4e16\n0x6a4eac"]
    BB21["Block 21\n0x6a4eb1\n0x6a4eb5"]
    BB22["Block 22\n0x6a4bc2\n0x6a4c40"]
    BB23["Block 23\n0x6a4cd1\n0x6a4ce1"]
    BB24["Block 24\n0x6a4c46\n0x6a4cbf"]
    BB25["Block 25\n0x6a4cc1\n0x6a4cc3"]
    BB26["Block 26\n0x6a4cc9\n0x6a4ccf"]
    BB27["Block 27\n0x6a4ce7\n0x6a4cf2"]
    BB28["Block 28\n0x6a4cfc\n0x6a4d01"]
    BB29["Block 29\n0x6a4d03\n0x6a4d03"]
    BB30["Block 30\n0x6a4cf4\n0x6a4cfa"]
    BB31["Block 31\n0x6a4d09\n0x6a4d1a"]
    BB32["Block 32\n0x6a4d1c\n0x6a4d28"]
    BB33["Block 33\n0x6a4d2a\n0x6a4d85"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB22
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a4af0 | 0x6a4b07 | 0 | 2 |
| 1 | 0x6a4b09 | 0x6a4b1e | 1 | 2 |
| 2 | 0x6a4b24 | 0x6a4b35 | 2 | 2 |
| 3 | 0x6a4b37 | 0x6a4b4c | 1 | 2 |
| 4 | 0x6a4b4e | 0x6a4b5f | 2 | 2 |
| 5 | 0x6a4b61 | 0x6a4b76 | 1 | 2 |
| 6 | 0x6a4b78 | 0x6a4b89 | 2 | 2 |
| 7 | 0x6a4b8f | 0x6a4ba4 | 1 | 2 |
| 8 | 0x6a4baa | 0x6a4bb2 | 4 | 2 |
| 9 | 0x6a4bb8 | 0x6a4bbc | 1 | 2 |
| 10 | 0x6a4d88 | 0x6a4d9b | 4 | 2 |
| 11 | 0x6a4d9d | 0x6a4da3 | 1 | 2 |
| 12 | 0x6a4da5 | 0x6a4db6 | 2 | 2 |
| 13 | 0x6a4db8 | 0x6a4dbe | 1 | 2 |
| 14 | 0x6a4dc0 | 0x6a4dd1 | 2 | 2 |
| 15 | 0x6a4dd3 | 0x6a4dd9 | 1 | 2 |
| 16 | 0x6a4ddb | 0x6a4dec | 2 | 2 |
| 17 | 0x6a4df2 | 0x6a4df8 | 1 | 2 |
| 18 | 0x6a4dfe | 0x6a4e06 | 4 | 2 |
| 19 | 0x6a4e0c | 0x6a4e10 | 1 | 2 |
| 20 | 0x6a4e16 | 0x6a4eac | 1 | 1 |
| 21 | 0x6a4eb1 | 0x6a4eb5 | 5 | 0 |
| 22 | 0x6a4bc2 | 0x6a4c40 | 1 | 2 |
| 23 | 0x6a4cd1 | 0x6a4ce1 | 1 | 1 |
| 24 | 0x6a4c46 | 0x6a4cbf | 1 | 2 |
| 25 | 0x6a4cc1 | 0x6a4cc3 | 1 | 1 |
| 26 | 0x6a4cc9 | 0x6a4ccf | 2 | 1 |
| 27 | 0x6a4ce7 | 0x6a4cf2 | 2 | 2 |
| 28 | 0x6a4cfc | 0x6a4d01 | 1 | 2 |
| 29 | 0x6a4d03 | 0x6a4d03 | 1 | 1 |
| 30 | 0x6a4cf4 | 0x6a4cfa | 1 | 1 |
| 31 | 0x6a4d09 | 0x6a4d1a | 3 | 2 |
| 32 | 0x6a4d1c | 0x6a4d28 | 1 | 1 |
| 33 | 0x6a4d2a | 0x6a4d85 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 16 |
| `fVar2` | local | 2 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_1c` | local | 3 |
| `uStack_20` | local | 3 |
| `uStack_24` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55e5c0, 8) |
| call_arg | callee: (ram, 0x55e5c0, 8) |
| call_arg | callee: (ram, 0x55e5c0, 8) |
| call_arg | callee: (ram, 0x55e5c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5429f0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5429f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006a4af0["FUN_006a4af0"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_006a4af0
    FUN_0055e5c0_callee["FUN_0055e5c0"]
    FUN_006a4af0 -->|"call"| FUN_0055e5c0_callee
    FUN_0055e5c0_callee["FUN_0055e5c0"]
    FUN_006a4af0 -->|"call"| FUN_0055e5c0_callee
    FUN_0055e5c0_callee["FUN_0055e5c0"]
    FUN_006a4af0 -->|"call"| FUN_0055e5c0_callee
    FUN_0055e5c0_callee["FUN_0055e5c0"]
    FUN_006a4af0 -->|"call"| FUN_0055e5c0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006a4af0 -->|"call"| FUN_005429f0_callee
    FUN_005429f0_callee["FUN_005429f0"]
    FUN_006a4af0 -->|"call"| FUN_005429f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6a4b16` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6a4b44` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6a4b6e` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x6a4b9c` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6a4d75` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6a4eac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b51b8` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
