# Function: `FID_conflict:__store_num`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82f0b2` |
| **Signature** | `undefined FID_conflict:__store_num(void)` |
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
Library Function - Multiple Matches With Different Base Names
 void __cdecl _store_num(int,int,char * *,unsigned int *,unsigned int)
 __store_num

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x82f0b2\n0x82f0c2"]
    BB1["Block 1\n0x82f0f9\n0x82f0fb"]
    BB2["Block 2\n0x82f125\n0x82f125"]
    BB3["Block 3\n0x82f0fd\n0x82f103"]
    BB4["Block 4\n0x82f105\n0x82f11a"]
    BB5["Block 5\n0x82f11c\n0x82f123"]
    BB6["Block 6\n0x82f0c4\n0x82f0c9"]
    BB7["Block 7\n0x82f0c9\n0x82f0c9"]
    BB8["Block 8\n0x82f0cb\n0x82f0dd"]
    BB9["Block 9\n0x82f0e4\n0x82f0e8"]
    BB10["Block 10\n0x82f0e9\n0x82f0f5"]
    BB11["Block 11\n0x82f127\n0x82f12a"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB7
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82f0b2 | 0x82f0c2 | 0 | 2 |
| 1 | 0x82f0f9 | 0x82f0fb | 1 | 2 |
| 2 | 0x82f125 | 0x82f125 | 1 | 1 |
| 3 | 0x82f0fd | 0x82f103 | 1 | 2 |
| 4 | 0x82f105 | 0x82f11a | 2 | 2 |
| 5 | 0x82f11c | 0x82f123 | 2 | 1 |
| 6 | 0x82f0c4 | 0x82f0c9 | 1 | 1 |
| 7 | 0x82f0c9 | 0x82f0c9 | 2 | 2 |
| 8 | 0x82f0cb | 0x82f0dd | 1 | 2 |
| 9 | 0x82f0e4 | 0x82f0e8 | 2 | 1 |
| 10 | 0x82f0e9 | 0x82f0f5 | 2 | 2 |
| 11 | 0x82f127 | 0x82f12a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iStack_8` | local | 4 |
| `iVar3` | local | 4 |
| `in_EAX` | local | 7 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar4` | local | 3 |
| `pcVar5` | local | 7 |
| `uVar2` | local | 3 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000062, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FID_conflict___store_num["FID_conflict:__store_num"]
    FUN_0082f12b_caller["FUN_0082f12b"]
    FUN_0082f12b_caller --> FID_conflict___store_num
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082f12b` | `—` | `0x82f12b` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82f1ee` | FUN_0082f12b | — | UNCONDITIONAL_CALL | Yes | Yes |
