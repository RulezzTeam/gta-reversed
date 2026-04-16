# Function: `FUN_01137070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1137070` |
| **Signature** | `undefined FUN_01137070(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x1137070\n0x11370b6"]
    BB1["Block 1\n0x11370b8\n0x11371a0"]
    BB2["Block 2\n0x11370bf\n0x11370bf"]
    BB3["Block 3\n0x11370c6\n0x1137103"]
    BB4["Block 4\n0x113710a\n0x1137122"]
    BB5["Block 5\n0x1137124\n0x1137145"]
    BB6["Block 6\n0x1137147\n0x113714b"]
    BB7["Block 7\n0x113714d\n0x113715d"]
    BB8["Block 8\n0x1137160\n0x1137164"]
    BB9["Block 9\n0x1137166\n0x113716f"]
    BB10["Block 10\n0x1137174\n0x1137174"]
    BB11["Block 11\n0x1137174\n0x1137174"]
    BB12["Block 12\n0x1137176\n0x1137176"]
    BB13["Block 13\n0x1137177\n0x113717e"]
    BB14["Block 14\n0x113718e\n0x11371a0"]
    BB15["Block 15\n0x1137180\n0x1137189"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1137070 | 0x11370b6 | 0 | 2 |
| 1 | 0x11370b8 | 0x11371a0 | 1 | 0 |
| 2 | 0x11370bf | 0x11370bf | 1 | 1 |
| 3 | 0x11370c6 | 0x1137103 | 2 | 2 |
| 4 | 0x113710a | 0x1137122 | 1 | 2 |
| 5 | 0x1137124 | 0x1137145 | 1 | 2 |
| 6 | 0x1137147 | 0x113714b | 1 | 2 |
| 7 | 0x113714d | 0x113715d | 1 | 1 |
| 8 | 0x1137160 | 0x1137164 | 2 | 2 |
| 9 | 0x1137166 | 0x113716f | 1 | 1 |
| 10 | 0x1137174 | 0x1137174 | 2 | 2 |
| 11 | 0x1137174 | 0x1137174 | 1 | 1 |
| 12 | 0x1137176 | 0x1137176 | 1 | 1 |
| 13 | 0x1137177 | 0x113717e | 2 | 1 |
| 14 | 0x113718e | 0x11371a0 | 2 | 0 |
| 15 | 0x1137180 | 0x1137189 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_137c` | local | 10 |
| `iStack_c` | local | 12 |
| `iVar2` | local | 7 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `puVar4` | local | 3 |
| `uStack_10` | local | 14 |
| `uStack_118` | local | 9 |
| `uStack_14` | local | 14 |
| `uStack_8` | local | 14 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x1557956, 4) |
| call_arg | callee: (ram, 0x1557972, 4) |
| call_arg | callee: (ram, 0x1136a90, 8) |
| call_arg | callee: (ram, 0x115c403, 8) |
| call_arg | callee: (ram, 0x115c403, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000118, 4) |
| call_arg | callee: (ram, 0x1557946, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01137070["FUN_01137070"]
    FUN_01137b00_caller["FUN_01137b00"]
    FUN_01137b00_caller --> FUN_01137070
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01137070 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01137070 -->|"call"| FUN_00d446c0_callee
    None_callee[""]
    FUN_01137070 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01137070 --->|"indirect"| None_callee
    FUN_01136a90_callee["FUN_01136a90"]
    FUN_01137070 -->|"call"| FUN_01136a90_callee
    _tolower_callee["_tolower"]
    FUN_01137070 -->|"call"| _tolower_callee
    _tolower_callee["_tolower"]
    FUN_01137070 -->|"call"| _tolower_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01137070 -->|"call"| FUN_0115b460_callee
    None_callee[""]
    FUN_01137070 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01137b00` | `—` | `0x1137b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d44440` | `—` | `0xd44440` | `0x113709c` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x11370a3` | No | No |  |
| `(ram, 0x1557956, 4)` | `—` | `(ram, 0x1557956, 4)` | `0x11370ae` | Yes | No |  |
| `(ram, 0x1557972, 4)` | `—` | `(ram, 0x1557972, 4)` | `0x11370fb` | Yes | No |  |
| `FUN_01136a90` | `—` | `0x1136a90` | `0x1137118` | No | No |  |
| `_tolower` | `—` | `0x115c403` | `0x113712c` | No | No |  |
| `_tolower` | `—` | `0x115c403` | `0x113713b` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1137158` | No | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1137192` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137bb8` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
