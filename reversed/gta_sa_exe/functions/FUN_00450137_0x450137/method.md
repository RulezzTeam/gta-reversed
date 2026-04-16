# Function: `FUN_00450137`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450137` |
| **Signature** | `undefined FUN_00450137(void)` |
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
    BB0["Block 0\n0x450137\n0x450137"]
    BB1["Block 1\n0x450137\n0x45013c"]
    BB2["Block 2\n0x450140\n0x45014c"]
    BB3["Block 3\n0x450152\n0x45015f"]
    BB4["Block 4\n0x45016d\n0x450180"]
    BB5["Block 5\n0x450186\n0x450192"]
    BB6["Block 6\n0x450198\n0x4502e6"]
    BB7["Block 7\n0x4502e9\n0x450315"]
    BB8["Block 8\n0x44ff20\n0x44ff28"]
    BB9["Block 9\n0x44ff2e\n0x44ff39"]
    BB10["Block 10\n0x44ff53\n0x44ff62"]
    BB11["Block 11\n0x44ff3b\n0x44ff3c"]
    BB12["Block 12\n0x44ff3e\n0x44ff51"]
    BB13["Block 13\n0x44ff68\n0x44ff6f"]
    BB14["Block 14\n0x44ff75\n0x44ff7e"]
    BB15["Block 15\n0x44ff80\n0x44ff89"]
    BB16["Block 16\n0x44ff8b\n0x44ff8f"]
    BB17["Block 17\n0x44ff95\n0x44ff9f"]
    BB18["Block 18\n0x44ffa5\n0x450023"]
    BB19["Block 19\n0x450029\n0x45002e"]
    BB20["Block 20\n0x450034\n0x450049"]
    BB21["Block 21\n0x450050\n0x450066"]
    BB22["Block 22\n0x45006c\n0x45007f"]
    BB23["Block 23\n0x450081\n0x450085"]
    BB24["Block 24\n0x45008b\n0x450093"]
    BB25["Block 25\n0x450099\n0x450125"]
    BB26["Block 26\n0x450127\n0x450132"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB4
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB3
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB3
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB3
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB3
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB2
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB2
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB2
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB2
    BB26 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450137 | 0x450137 | 0 | 1 |
| 1 | 0x450137 | 0x45013c | 2 | 1 |
| 2 | 0x450140 | 0x45014c | 5 | 2 |
| 3 | 0x450152 | 0x45015f | 5 | 2 |
| 4 | 0x45016d | 0x450180 | 3 | 2 |
| 5 | 0x450186 | 0x450192 | 1 | 2 |
| 6 | 0x450198 | 0x4502e6 | 1 | 0 |
| 7 | 0x4502e9 | 0x450315 | 1 | 0 |
| 8 | 0x44ff20 | 0x44ff28 | 1 | 2 |
| 9 | 0x44ff2e | 0x44ff39 | 1 | 2 |
| 10 | 0x44ff53 | 0x44ff62 | 1 | 1 |
| 11 | 0x44ff3b | 0x44ff3c | 1 | 2 |
| 12 | 0x44ff3e | 0x44ff51 | 1 | 1 |
| 13 | 0x44ff68 | 0x44ff6f | 3 | 2 |
| 14 | 0x44ff75 | 0x44ff7e | 1 | 1 |
| 15 | 0x44ff80 | 0x44ff89 | 2 | 2 |
| 16 | 0x44ff8b | 0x44ff8f | 1 | 2 |
| 17 | 0x44ff95 | 0x44ff9f | 2 | 2 |
| 18 | 0x44ffa5 | 0x450023 | 1 | 2 |
| 19 | 0x450029 | 0x45002e | 1 | 2 |
| 20 | 0x450034 | 0x450049 | 1 | 1 |
| 21 | 0x450050 | 0x450066 | 2 | 2 |
| 22 | 0x45006c | 0x45007f | 1 | 2 |
| 23 | 0x450081 | 0x450085 | 1 | 2 |
| 24 | 0x45008b | 0x450093 | 2 | 2 |
| 25 | 0x450099 | 0x450125 | 1 | 2 |
| 26 | 0x450127 | 0x450132 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `fStack00000040` | local | 2 |
| `fStack00000044` | local | 2 |
| `fStack00000048` | local | 2 |
| `fStack0000006c` | local | 2 |
| `fVar14` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `iVar10` | local | 1 |
| `iVar11` | local | 1 |
| `iVar3` | local | 1 |
| `iVar8` | local | 3 |
| `iVar9` | local | 1 |
| `in_CL` | local | 1 |
| `in_ST0` | local | 3 |
| `in_stack_00000018` | local | 8 |
| `in_stack_0000001c` | local | 11 |
| `in_stack_00000020` | local | 10 |
| `in_stack_00000024` | local | 5 |
| `in_stack_00000028` | local | 5 |
| `in_stack_0000002c` | local | 5 |
| `in_stack_00000030` | local | 5 |
| `in_stack_00000034` | local | 6 |
| `in_stack_00000038` | local | 1 |
| `in_stack_00000074` | local | 1 |
| `in_stack_00000078` | local | 1 |
| `in_stack_0000007c` | local | 1 |
| `in_stack_00000080` | local | 1 |
| `in_stack_00000084` | local | 1 |
| `in_stack_00000088` | local | 1 |
| `in_stack_0000008c` | local | 1 |
| `in_stack_00000090` | local | 1 |
| `in_stack_00000094` | local | 1 |
| `in_stack_00000098` | local | 1 |
| `in_stack_000000a0` | local | 10 |
| `puVar13` | local | 1 |
| `uStack00000010` | local | 4 |
| `uStack00000014` | local | 2 |
| `uVar12` | local | 8 |
| `uVar2` | local | 1 |
| `uVar7` | local | 1 |
| `unaff_EBP` | local | 3 |
| `unaff_EBX` | local | 8 |
| `unaff_EDI` | local | 6 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x84, 4) |
| global_write | addr: (stack, 0x88, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (stack, 0x8c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000297, 4) |
| global_write | addr: (unique, 0x1000029b, 4) |
| global_write | addr: (stack, 0x8c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00450137["FUN_00450137"]
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00450137 -->|"call"| FUN_0059c910_callee
    None_callee[""]
    FUN_00450137 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x4502bf` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x4502ce` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403f2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
