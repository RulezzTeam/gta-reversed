# Function: `FUN_00d446c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd446c0` |
| **Signature** | `undefined FUN_00d446c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0xd446c0\n0xd44713"]
    BB1["Block 1\n0xd44717\n0xd44729"]
    BB2["Block 2\n0xd4472b\n0xd44753"]
    BB3["Block 3\n0xd44755\n0xd44763"]
    BB4["Block 4\n0xd44766\n0xd44788"]
    BB5["Block 5\n0xd4478a\n0xd4478a"]
    BB6["Block 6\n0xd4478f\n0xd447b7"]
    BB7["Block 7\n0xd447bb\n0xd447ca"]
    BB8["Block 8\n0xd447cc\n0xd447da"]
    BB9["Block 9\n0xd447dd\n0xd447e2"]
    BB10["Block 10\n0xd447e5\n0xd447e5"]
    BB11["Block 11\n0xd447e3\n0xd447e9"]
    BB12["Block 12\n0xd447f0\n0xd4480a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd446c0 | 0xd44713 | 0 | 1 |
| 1 | 0xd44717 | 0xd44729 | 2 | 2 |
| 2 | 0xd4472b | 0xd44753 | 1 | 2 |
| 3 | 0xd44755 | 0xd44763 | 1 | 0 |
| 4 | 0xd44766 | 0xd44788 | 1 | 2 |
| 5 | 0xd4478a | 0xd4478a | 1 | 1 |
| 6 | 0xd4478f | 0xd447b7 | 2 | 1 |
| 7 | 0xd447bb | 0xd447ca | 2 | 2 |
| 8 | 0xd447cc | 0xd447da | 1 | 2 |
| 9 | 0xd447dd | 0xd447e2 | 1 | 2 |
| 10 | 0xd447e5 | 0xd447e5 | 1 | 0 |
| 11 | 0xd447e3 | 0xd447e9 | 1 | 1 |
| 12 | 0xd447f0 | 0xd4480a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 2 |
| `bVar11` | local | 2 |
| `bVar12` | local | 2 |
| `bVar13` | local | 2 |
| `bVar14` | local | 4 |
| `bVar15` | local | 2 |
| `bVar16` | local | 2 |
| `bVar17` | local | 2 |
| `bVar18` | local | 2 |
| `bVar6` | local | 2 |
| `bVar9` | local | 2 |
| `cVar3` | local | 1 |
| `cVar7` | local | 2 |
| `cVar8` | local | 2 |
| `extraout_CL` | local | 1 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `in_AC` | local | 1 |
| `in_AF` | local | 1 |
| `in_CF` | local | 1 |
| `in_ID` | local | 1 |
| `in_IF` | local | 1 |
| `in_NT` | local | 1 |
| `in_OF` | local | 1 |
| `in_PF` | local | 1 |
| `in_SF` | local | 1 |
| `in_SS` | local | 1 |
| `in_TF` | local | 1 |
| `in_VIF` | local | 1 |
| `in_VIP` | local | 1 |
| `in_ZF` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `param_5` | param | 1 |
| `pcVar1` | local | 1 |
| `piVar5` | local | 3 |
| `uStack_4` | local | 5 |
| `uVar19` | local | 1 |
| `uVar2` | local | 1 |
| `uVar4` | local | 3 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | ulonglong |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x17249f77, 8) |
| call_arg | callee: (ram, 0x84709f8f, 8) |
| call_arg | callee: (const, 0x1, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x1724a01d, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (const, 0x10, 4) |
| call_arg | callee: (unique, 0x7ce00, 4) |
| return | ['(const, 0x0, 1)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d446c0["FUN_00d446c0"]
    FUN_01137070_caller["FUN_01137070"]
    FUN_01137070_caller --> FUN_00d446c0
    FUN_01021220_caller["FUN_01021220"]
    FUN_01021220_caller --> FUN_00d446c0
    FUN_0116a320_caller["FUN_0116a320"]
    FUN_0116a320_caller --> FUN_00d446c0
    FUN_011371b0_caller["FUN_011371b0"]
    FUN_011371b0_caller --> FUN_00d446c0
    FUN_01137710_caller["FUN_01137710"]
    FUN_01137710_caller --> FUN_00d446c0
    FUN_01136820_caller["FUN_01136820"]
    FUN_01136820_caller --> FUN_00d446c0
    FUN_01135e70_caller["FUN_01135e70"]
    FUN_01135e70_caller --> FUN_00d446c0
    FUN_01088970_caller["FUN_01088970"]
    FUN_01088970_caller --> FUN_00d446c0
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> FUN_00d446c0
    FUN_00d582f0_caller["FUN_00d582f0"]
    FUN_00d582f0_caller --> FUN_00d446c0
    FUN_01137b00_caller["FUN_01137b00"]
    FUN_01137b00_caller --> FUN_00d446c0
    FUN_01136a90_caller["FUN_01136a90"]
    FUN_01136a90_caller --> FUN_00d446c0
    None_callee[""]
    FUN_00d446c0 -->|"call"| None_callee
    None_callee[""]
    FUN_00d446c0 -->|"call"| None_callee
    None_callee[""]
    FUN_00d446c0 -->|"call"| None_callee
    None_callee[""]
    FUN_00d446c0 -->|"call"| None_callee
    None_callee[""]
    FUN_00d446c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00d446c0 -->|"call"| None_callee
    None_callee[""]
    FUN_00d446c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01137070` | `—` | `0x1137070` |
| `FUN_01021220` | `—` | `0x1021220` |
| `FUN_0116a320` | `—` | `0x116a320` |
| `FUN_011371b0` | `—` | `0x11371b0` |
| `FUN_01137710` | `—` | `0x1137710` |
| `FUN_01136820` | `—` | `0x1136820` |
| `FUN_01135e70` | `—` | `0x1135e70` |
| `FUN_01088970` | `—` | `0x1088970` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_00d582f0` | `—` | `0xd582f0` |
| `FUN_01137b00` | `—` | `0x1137b00` |
| `FUN_01136a90` | `—` | `0x1136a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x17249f77` | `—` | `0x17249f77` | `0xd446d5` | No | No |  |
| `0x84709f8f` | `—` | `0x84709f8f` | `0xd446ed` | No | No |  |
| `(const, 0x1, 4)` | `—` | `(const, 0x1, 4)` | `0xd446f2` | No | No |  |
| `0x1724a01d` | `—` | `0x1724a01d` | `0xd4477b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xd447e3` | Yes | No |  |
| `(const, 0x10, 4)` | `—` | `(const, 0x10, 4)` | `0xd447e5` | No | No |  |
| `(unique, 0x7ce00, 4)` | `—` | `(unique, 0x7ce00, 4)` | `0xd447e5` | Yes | No |  |

## Reference Graph

**Incoming:** 60 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd5831c` | FUN_00d582f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102124c` | FUN_01021220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116a34c` | FUN_0116a320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108899c` | FUN_01088970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135f49` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135fa1` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1135fd2` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136073` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136125` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11361d7` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136289` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113633b` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11363ed` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113649f` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136551` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136603` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11366b5` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136767` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136854` | FUN_01136820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136902` | FUN_01136820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136951` | FUN_01136820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136aec` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136b57` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136b84` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136bcf` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136c1c` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136c60` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136ca4` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136d48` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136db6` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136dfa` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136e3b` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136e71` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136ede` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136f21` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136f64` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136fd0` | FUN_01136a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11370a3` | FUN_01137070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11371da` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113724d` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11372b3` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137373` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137408` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113744c` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137493` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137513` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137547` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11375be` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137601` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137644` | FUN_011371b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113779b` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137810` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137844` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11378b9` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137a37` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137aa4` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137b5e` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137bd6` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3512` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d353b` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
