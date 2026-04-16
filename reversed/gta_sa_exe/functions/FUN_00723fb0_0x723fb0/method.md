# Function: `FUN_00723fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723fb0` |
| **Signature** | `undefined FUN_00723fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x723fb0\n0x723fbf"]
    BB1["Block 1\n0x723fc0\n0x723fc3"]
    BB2["Block 2\n0x723fc5\n0x723fd0"]
    BB3["Block 3\n0x723fd2\n0x723fd2"]
    BB4["Block 4\n0x723fd5\n0x723fd8"]
    BB5["Block 5\n0x723fda\n0x723fe6"]
    BB6["Block 6\n0x723fe8\n0x723fe8"]
    BB7["Block 7\n0x723feb\n0x723fee"]
    BB8["Block 8\n0x723ff0\n0x723ffc"]
    BB9["Block 9\n0x723ffe\n0x723ffe"]
    BB10["Block 10\n0x724001\n0x724004"]
    BB11["Block 11\n0x724006\n0x724018"]
    BB12["Block 12\n0x72401a\n0x72401a"]
    BB13["Block 13\n0x72401d\n0x724023"]
    BB14["Block 14\n0x724025\n0x724037"]
    BB15["Block 15\n0x724039\n0x724039"]
    BB16["Block 16\n0x72403f\n0x724045"]
    BB17["Block 17\n0x724047\n0x724059"]
    BB18["Block 18\n0x72405b\n0x72405b"]
    BB19["Block 19\n0x724061\n0x724067"]
    BB20["Block 20\n0x724069\n0x72407b"]
    BB21["Block 21\n0x72407d\n0x72407d"]
    BB22["Block 22\n0x724083\n0x724089"]
    BB23["Block 23\n0x72408b\n0x72409d"]
    BB24["Block 24\n0x72409f\n0x72409f"]
    BB25["Block 25\n0x7240a5\n0x7240af"]
    BB26["Block 26\n0x7240b5\n0x7240b8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723fb0 | 0x723fbf | 0 | 1 |
| 1 | 0x723fc0 | 0x723fc3 | 2 | 2 |
| 2 | 0x723fc5 | 0x723fd0 | 1 | 2 |
| 3 | 0x723fd2 | 0x723fd2 | 1 | 1 |
| 4 | 0x723fd5 | 0x723fd8 | 3 | 2 |
| 5 | 0x723fda | 0x723fe6 | 1 | 2 |
| 6 | 0x723fe8 | 0x723fe8 | 1 | 1 |
| 7 | 0x723feb | 0x723fee | 3 | 2 |
| 8 | 0x723ff0 | 0x723ffc | 1 | 2 |
| 9 | 0x723ffe | 0x723ffe | 1 | 1 |
| 10 | 0x724001 | 0x724004 | 3 | 2 |
| 11 | 0x724006 | 0x724018 | 1 | 2 |
| 12 | 0x72401a | 0x72401a | 1 | 1 |
| 13 | 0x72401d | 0x724023 | 3 | 2 |
| 14 | 0x724025 | 0x724037 | 1 | 2 |
| 15 | 0x724039 | 0x724039 | 1 | 1 |
| 16 | 0x72403f | 0x724045 | 3 | 2 |
| 17 | 0x724047 | 0x724059 | 1 | 2 |
| 18 | 0x72405b | 0x72405b | 1 | 1 |
| 19 | 0x724061 | 0x724067 | 3 | 2 |
| 20 | 0x724069 | 0x72407b | 1 | 2 |
| 21 | 0x72407d | 0x72407d | 1 | 1 |
| 22 | 0x724083 | 0x724089 | 3 | 2 |
| 23 | 0x72408b | 0x72409d | 1 | 2 |
| 24 | 0x72409f | 0x72409f | 1 | 1 |
| 25 | 0x7240a5 | 0x7240af | 3 | 2 |
| 26 | 0x7240b5 | 0x7240b8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000ec, 4) |
| global_write | addr: (unique, 0x100000f0, 4) |
| global_write | addr: (unique, 0x100000f4, 4) |
| global_write | addr: (unique, 0x100000f8, 4) |
| global_write | addr: (unique, 0x100000fc, 4) |
| global_write | addr: (unique, 0x10000100, 4) |
| global_write | addr: (unique, 0x10000104, 4) |
| global_write | addr: (unique, 0x10000108, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00723fb0["FUN_00723fb0"]
    FUN_00726aa0_caller["FUN_00726aa0"]
    FUN_00726aa0_caller --> FUN_00723fb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00726aa0` | `—` | `0x726aa0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x726abd` | FUN_00726aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb84` | — | FUN_00723fb0 | — | READ | Yes | Yes |
