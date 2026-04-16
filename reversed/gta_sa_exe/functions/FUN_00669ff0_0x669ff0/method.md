# Function: `FUN_00669ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669ff0` |
| **Signature** | `undefined FUN_00669ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x669ff0\n0x66a004"]
    BB1["Block 1\n0x66a006\n0x66a012"]
    BB2["Block 2\n0x66a068\n0x66a068"]
    BB3["Block 3\n0x66a014\n0x66a01c"]
    BB4["Block 4\n0x66a01e\n0x66a01e"]
    BB5["Block 5\n0x66a021\n0x66a066"]
    BB6["Block 6\n0x66a070\n0x66a079"]
    BB7["Block 7\n0x66a07b\n0x66a087"]
    BB8["Block 8\n0x66a0d9\n0x66a0d9"]
    BB9["Block 9\n0x66a089\n0x66a091"]
    BB10["Block 10\n0x66a093\n0x66a093"]
    BB11["Block 11\n0x66a096\n0x66a0d7"]
    BB12["Block 12\n0x66a0df\n0x66a0eb"]
    BB13["Block 13\n0x66a0ed\n0x66a0ef"]
    BB14["Block 14\n0x66a0f3\n0x66a0f6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669ff0 | 0x66a004 | 0 | 2 |
| 1 | 0x66a006 | 0x66a012 | 1 | 2 |
| 2 | 0x66a068 | 0x66a068 | 2 | 1 |
| 3 | 0x66a014 | 0x66a01c | 1 | 2 |
| 4 | 0x66a01e | 0x66a01e | 1 | 1 |
| 5 | 0x66a021 | 0x66a066 | 2 | 1 |
| 6 | 0x66a070 | 0x66a079 | 2 | 2 |
| 7 | 0x66a07b | 0x66a087 | 1 | 2 |
| 8 | 0x66a0d9 | 0x66a0d9 | 2 | 1 |
| 9 | 0x66a089 | 0x66a091 | 1 | 2 |
| 10 | 0x66a093 | 0x66a093 | 1 | 1 |
| 11 | 0x66a096 | 0x66a0d7 | 2 | 1 |
| 12 | 0x66a0df | 0x66a0eb | 2 | 2 |
| 13 | 0x66a0ed | 0x66a0ef | 1 | 1 |
| 14 | 0x66a0f3 | 0x66a0f6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 5 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `pfVar3` | local | 2 |
| `pfVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x420a10, 8) |
| call_arg | callee: (ram, 0x420a10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_00669ff0["FUN_00669ff0"]
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00669ff0 -->|"call"| FUN_00420a10_callee
    FUN_00420a10_callee["FUN_00420a10"]
    FUN_00669ff0 -->|"call"| FUN_00420a10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00420a10` | `—` | `0x420a10` | `0x66a037` | No | No |  |
| `FUN_00420a10` | `—` | `0x420a10` | `0x66a0ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x662467` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
