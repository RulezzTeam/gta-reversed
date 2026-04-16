# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8214bd` |
| **Signature** | `void _free(void * _Memory)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | Yes |
| **Thunk Target** | `_free` @ `0x82413f` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Memory | void * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x8214bd\n0x824150"]
    BB1["Block 1\n0x824152\n0x824159"]
    BB2["Block 2\n0x82415b\n0x824173"]
    BB3["Block 3\n0x824175\n0x82417d"]
    BB4["Block 4\n0x82417e\n0x82418b"]
    BB5["Block 5\n0x8241aa\n0x8241af"]
    BB6["Block 6\n0x82419c\n0x8241a4"]
    BB7["Block 7\n0x8241aa\n0x8241af"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8214bd | 0x824150 | 0 | 2 |
| 1 | 0x824152 | 0x824159 | 1 | 2 |
| 2 | 0x82415b | 0x824173 | 1 | 2 |
| 3 | 0x824175 | 0x82417d | 1 | 1 |
| 4 | 0x82417e | 0x82418b | 2 | 2 |
| 5 | 0x8241aa | 0x8241af | 1 | 0 |
| 6 | 0x82419c | 0x8241a4 | 2 | 1 |
| 7 | 0x8241aa | 0x8241af | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | param | 1 |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Memory | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x82c59e, 8) |
| call_arg | callee: (ram, 0x82c5c9, 8) |
| call_arg | callee: (ram, 0x824192, 8) |
| call_arg | callee: (ram, 0x8581fc, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _free["_free"]
    Unwind_00838e90_caller["Unwind@00838e90"]
    Unwind_00838e90_caller --> _free
    FUN_00774c33_caller["FUN_00774c33"]
    FUN_00774c33_caller --> _free
    FUN_004c6210_caller["FUN_004c6210"]
    FUN_004c6210_caller --> _free
    FUN_004ce1d0_caller["FUN_004ce1d0"]
    FUN_004ce1d0_caller --> _free
    FUN_00551770_caller["FUN_00551770"]
    FUN_00551770_caller --> _free
    FUN_005d8fc0_caller["FUN_005d8fc0"]
    FUN_005d8fc0_caller --> _free
    FUN_00775ec5_caller["FUN_00775ec5"]
    FUN_00775ec5_caller --> _free
    Unwind_0083bca0_caller["Unwind@0083bca0"]
    Unwind_0083bca0_caller --> _free
    FUN_0059cd50_caller["FUN_0059cd50"]
    FUN_0059cd50_caller --> _free
    FUN_004cef30_caller["FUN_004cef30"]
    FUN_004cef30_caller --> _free
    FUN_007abd83_caller["FUN_007abd83"]
    FUN_007abd83_caller --> _free
    Unwind_0083cbbe_caller["Unwind@0083cbbe"]
    Unwind_0083cbbe_caller --> _free
    Unwind_0083cbb3_caller["Unwind@0083cbb3"]
    Unwind_0083cbb3_caller --> _free
    FUN_005515f0_caller["FUN_005515f0"]
    FUN_005515f0_caller --> _free
    Unwind_008396d1_caller["Unwind@008396d1"]
    Unwind_008396d1_caller --> _free
    Unwind_008396dc_caller["Unwind@008396dc"]
    Unwind_008396dc_caller --> _free
    Unwind_0083976b_caller["Unwind@0083976b"]
    Unwind_0083976b_caller --> _free
    __lock_callee["__lock"]
    _free -->|"call"| __lock_callee
    ___sbh_find_block_callee["___sbh_find_block"]
    _free -->|"call"| ___sbh_find_block_callee
    ___sbh_free_block_callee["___sbh_free_block"]
    _free -->|"call"| ___sbh_free_block_callee
    FUN_00824192_callee["FUN_00824192"]
    _free -->|"call"| FUN_00824192_callee
    None_callee[""]
    _free -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00838e90` | `—` | `0x838e90` |
| `FUN_00774c33` | `—` | `0x774c33` |
| `FUN_004c6210` | `—` | `0x4c6210` |
| `FUN_004ce1d0` | `—` | `0x4ce1d0` |
| `FUN_00551770` | `—` | `0x551770` |
| `FUN_005d8fc0` | `—` | `0x5d8fc0` |
| `FUN_00775ec5` | `—` | `0x775ec5` |
| `Unwind@0083bca0` | `—` | `0x83bca0` |
| `FUN_0059cd50` | `—` | `0x59cd50` |
| `FUN_004cef30` | `—` | `0x4cef30` |
| `FUN_007abd83` | `—` | `0x7abd83` |
| `Unwind@0083cbbe` | `—` | `0x83cbbe` |
| `Unwind@0083cbb3` | `—` | `0x83cbb3` |
| `FUN_005515f0` | `—` | `0x5515f0` |
| `Unwind@008396d1` | `—` | `0x8396d1` |
| `Unwind@008396dc` | `—` | `0x8396dc` |
| `Unwind@0083976b` | `—` | `0x83976b` |
| `Unwind@0083d550` | `—` | `0x83d550` |
| `Unwind@0083d590` | `—` | `0x83d590` |
| `Unwind@0083bdd0` | `—` | `0x83bdd0` |
| `FUN_004a6bc0` | `—` | `0x4a6bc0` |
| `FUN_005516b0` | `—` | `0x5516b0` |
| `Unwind@0083bdb0` | `—` | `0x83bdb0` |
| `FUN_0076e396` | `—` | `0x76e396` |
| `FUN_0076b59a` | `—` | `0x76b59a` |
| `FUN_004f3ba0` | `—` | `0x4f3ba0` |
| `FUN_005ec180` | `—` | `0x5ec180` |
| `FUN_0072fef0` | `—` | `0x72fef0` |
| `FUN_004a7390` | `—` | `0x4a7390` |
| `FUN_0063b970` | `—` | `0x63b970` |
| `Unwind@008398c0` | `—` | `0x8398c0` |
| `FUN_004f3d10` | `—` | `0x4f3d10` |
| `FUN_007a0301` | `—` | `0x7a0301` |
| `FUN_005517d0` | `—` | `0x5517d0` |
| `FUN_007b2c7b` | `—` | `0x7b2c7b` |
| `Catch@005ed0a3` | `—` | `0x5ed0a3` |
| `FUN_0078397d` | `—` | `0x78397d` |
| `Unwind@0083be1b` | `—` | `0x83be1b` |
| `FUN_0078387b` | `—` | `0x78387b` |
| `FUN_004dfbd0` | `—` | `0x4dfbd0` |
| `FUN_005d9210` | `—` | `0x5d9210` |
| `FUN_007af7a1` | `—` | `0x7af7a1` |
| `Unwind@0083bd40` | `—` | `0x83bd40` |
| `Unwind@0083cd60` | `—` | `0x83cd60` |
| `FUN_004a6ed0` | `—` | `0x4a6ed0` |
| `FUN_005d94b0` | `—` | `0x5d94b0` |
| `FUN_0040f9e0` | `—` | `0x40f9e0` |
| `Unwind@0083bf90` | `—` | `0x83bf90` |
| `Catch@005ed388` | `—` | `0x5ed388` |
| `FUN_004a6a70` | `—` | `0x4a6a70` |
| `FUN_004d4130` | `—` | `0x4d4130` |
| `FUN_00544990` | `—` | `0x544990` |
| `FUN_004d5f20` | `—` | `0x4d5f20` |
| `FUN_00773e3b` | `—` | `0x773e3b` |
| `FUN_004a6f40` | `—` | `0x4a6f40` |
| `FUN_00822f40` | `—` | `0x822f40` |
| `FUN_00502700` | `—` | `0x502700` |
| `Unwind@0083cc00` | `—` | `0x83cc00` |
| `FUN_004f3d60` | `—` | `0x4f3d60` |
| `FUN_0059ddd0` | `—` | `0x59ddd0` |
| `FUN_004110e0` | `—` | `0x4110e0` |
| `FUN_005a72b0` | `—` | `0x5a72b0` |
| `FUN_004d5e60` | `—` | `0x4d5e60` |
| `FUN_0078b343` | `—` | `0x78b343` |
| `FUN_01565470` | `—` | `0x1565470` |
| `FUN_0076b5ef` | `—` | `0x76b5ef` |
| `Unwind@00848d70` | `—` | `0x848d70` |
| `Unwind@008397b8` | `—` | `0x8397b8` |
| `FUN_004a7a20` | `—` | `0x4a7a20` |
| `FUN_00506dc0` | `—` | `0x506dc0` |
| `Unwind@00842900` | `—` | `0x842900` |
| `FUN_00648c40` | `—` | `0x648c40` |
| `Catch@005ed92a` | `—` | `0x5ed92a` |
| `FUN_004a8d90` | `—` | `0x4a8d90` |
| `Unwind@0083c110` | `—` | `0x83c110` |
| `FUN_0077303b` | `—` | `0x77303b` |
| `FUN_00776904` | `—` | `0x776904` |
| `FUN_00551890` | `—` | `0x551890` |
| `FUN_005ec340` | `—` | `0x5ec340` |
| `FUN_005518f0` | `—` | `0x5518f0` |
| `Unwind@00839776` | `—` | `0x839776` |
| `FUN_005023f0` | `—` | `0x5023f0` |
| `FUN_00405a60` | `—` | `0x405a60` |
| `FUN_005d8f70` | `—` | `0x5d8f70` |
| `FUN_004c6290` | `—` | `0x4c6290` |
| `Unwind@0083d5b0` | `—` | `0x83d5b0` |
| `FUN_004a2b20` | `—` | `0x4a2b20` |
| `FUN_00706a60` | `—` | `0x706a60` |
| `FUN_00784bd1` | `—` | `0x784bd1` |
| `FUN_0063a2e0` | `—` | `0x63a2e0` |
| `FUN_00780d04` | `—` | `0x780d04` |
| `FUN_004a7090` | `—` | `0x4a7090` |
| `FUN_004c6230` | `—` | `0x4c6230` |
| `Unwind@0083d746` | `—` | `0x83d746` |
| `FUN_005ec3e0` | `—` | `0x5ec3e0` |
| `FUN_004f4110` | `—` | `0x4f4110` |
| `FUN_004f2860` | `—` | `0x4f2860` |
| `FUN_004a8d30` | `—` | `0x4a8d30` |
| `FUN_00784e17` | `—` | `0x784e17` |
| `FUN_004f3a3e` | `—` | `0x4f3a3e` |
| `FUN_00822f05` | `—` | `0x822f05` |
| `FUN_004a7780` | `—` | `0x4a7780` |
| `FUN_004a8d50` | `—` | `0x4a8d50` |
| `FUN_007ad6b6` | `—` | `0x7ad6b6` |
| `FUN_0077194f` | `—` | `0x77194f` |
| `FUN_004a1280` | `—` | `0x4a1280` |
| `Catch@005edbe3` | `—` | `0x5edbe3` |
| `FUN_007715a8` | `—` | `0x7715a8` |
| `FUN_00730330` | `—` | `0x730330` |
| `FUN_00571840` | `—` | `0x571840` |
| `FUN_00795267` | `—` | `0x795267` |
| `FUN_0077ea51` | `—` | `0x77ea51` |
| `FUN_004e0c50` | `—` | `0x4e0c50` |
| `FUN_008212b9` | `—` | `0x8212b9` |
| `FUN_004efaa0` | `—` | `0x4efaa0` |
| `FUN_0063d1a0` | `—` | `0x63d1a0` |
| `FUN_007837c7` | `—` | `0x7837c7` |
| `Unwind@008398e0` | `—` | `0x8398e0` |
| `FUN_007851da` | `—` | `0x7851da` |
| `FUN_0078d961` | `—` | `0x78d961` |
| `Unwind@0083c0f0` | `—` | `0x83c0f0` |
| `FUN_00706850` | `—` | `0x706850` |
| `FUN_004c6b10` | `—` | `0x4c6b10` |
| `FUN_0077107f` | `—` | `0x77107f` |
| `FUN_004a7a90` | `—` | `0x4a7a90` |
| `FUN_00780f0e` | `—` | `0x780f0e` |
| `Unwind@00839734` | `—` | `0x839734` |
| `FUN_00731c20` | `—` | `0x731c20` |
| `FUN_007b32c6` | `—` | `0x7b32c6` |
| `Unwind@00839797` | `—` | `0x839797` |
| `FUN_007af4cf` | `—` | `0x7af4cf` |
| `Unwind@008396e7` | `—` | `0x8396e7` |
| `Unwind@008397ce` | `—` | `0x8397ce` |
| `FUN_004e0590` | `—` | `0x4e0590` |
| `Unwind@0083d530` | `—` | `0x83d530` |
| `FUN_004a6d10` | `—` | `0x4a6d10` |
| `FUN_00822f5c` | `—` | `0x822f5c` |
| `FUN_0076b867` | `—` | `0x76b867` |
| `FUN_0076e464` | `—` | `0x76e464` |
| `FUN_00551410` | `—` | `0x551410` |
| `FUN_004a74e0` | `—` | `0x4a74e0` |
| `FUN_004cefa0` | `—` | `0x4cefa0` |
| `FUN_007850fa` | `—` | `0x7850fa` |
| `FUN_00407670` | `—` | `0x407670` |
| `FUN_0077129f` | `—` | `0x77129f` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00785a3f` | `—` | `0x785a3f` |
| `FUN_007afdc6` | `—` | `0x7afdc6` |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_00730020` | `—` | `0x730020` |
| `FUN_0076b4fd` | `—` | `0x76b4fd` |
| `FUN_0078ed33` | `—` | `0x78ed33` |
| `FUN_0078937f` | `—` | `0x78937f` |
| `FUN_00536c20` | `—` | `0x536c20` |
| `FUN_0077f149` | `—` | `0x77f149` |
| `Unwind@0083bd60` | `—` | `0x83bd60` |
| `FUN_007ad12b` | `—` | `0x7ad12b` |
| `Unwind@0083d73b` | `—` | `0x83d73b` |
| `Unwind@0083c618` | `—` | `0x83c618` |
| `Unwind@00839781` | `—` | `0x839781` |
| `FUN_00508a10` | `—` | `0x508a10` |
| `FUN_004e0940` | `—` | `0x4e0940` |
| `FUN_00775d18` | `—` | `0x775d18` |
| `Unwind@0083c1a6` | `—` | `0x83c1a6` |
| `FUN_004a77f0` | `—` | `0x4a77f0` |
| `FUN_004f3bd0` | `—` | `0x4f3bd0` |
| `FUN_0063c460` | `—` | `0x63c460` |
| `Unwind@0083c190` | `—` | `0x83c190` |
| `FUN_004a7020` | `—` | `0x4a7020` |
| `FUN_005a6e60` | `—` | `0x5a6e60` |
| `FUN_0078a7ca` | `—` | `0x78a7ca` |
| `FUN_00731b30` | `—` | `0x731b30` |
| `FUN_00783961` | `—` | `0x783961` |
| `FUN_004dc550` | `—` | `0x4dc550` |
| `Unwind@0083c1bc` | `—` | `0x83c1bc` |
| `FUN_007838d5` | `—` | `0x7838d5` |
| `FUN_00730900` | `—` | `0x730900` |
| `FUN_004f27f0` | `—` | `0x4f27f0` |
| `Unwind@0083775b` | `—` | `0x83775b` |
| `FUN_0045ecd0` | `—` | `0x45ecd0` |
| `FUN_00509140` | `—` | `0x509140` |
| `FUN_004f1590` | `—` | `0x4f1590` |
| `FUN_00551710` | `—` | `0x551710` |
| `FUN_01563940` | `—` | `0x1563940` |
| `FUN_004a7940` | `—` | `0x4a7940` |
| `Unwind@0083c670` | `—` | `0x83c670` |
| `FUN_004a6df0` | `—` | `0x4a6df0` |
| `FUN_00503430` | `—` | `0x503430` |
| `FUN_007838b3` | `—` | `0x7838b3` |
| `FUN_004a6ae0` | `—` | `0x4a6ae0` |
| `Unwind@0083cb9d` | `—` | `0x83cb9d` |
| `Unwind@0083bd00` | `—` | `0x83bd00` |
| `FUN_004d8670` | `—` | `0x4d8670` |
| `FUN_004a6ca0` | `—` | `0x4a6ca0` |
| `FUN_005ec040` | `—` | `0x5ec040` |
| `FUN_007707b7` | `—` | `0x7707b7` |
| `FUN_004a79b0` | `—` | `0x4a79b0` |
| `FUN_004c6350` | `—` | `0x4c6350` |
| `FUN_0079753c` | `—` | `0x79753c` |
| `FUN_004aba20` | `—` | `0x4aba20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x82415d` | No | No |  |
| `___sbh_find_block` | `—` | `0x82c59e` | `0x824168` | No | No |  |
| `___sbh_free_block` | `—` | `0x82c5c9` | `0x824177` | No | No |  |
| `FUN_00824192` | `—` | `0x824192` | `0x824182` | No | No |  |
| `0x8581fc` | `—` | `0x8581fc` | `0x8241a4` | No | No |  |

## Reference Graph

**Incoming:** 518 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837174` | Unwind@00837170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837194` | Unwind@00837190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83775f` | Unwind@0083775b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x837d94` | Unwind@00837d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dfec` | FUN_0063dfa7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838e54` | Unwind@00838e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838e74` | Unwind@00838e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x838e94` | Unwind@00838e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8396b4` | Unwind@008396b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8396bf` | Unwind@008396bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8396ca` | Unwind@008396c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8396d5` | Unwind@008396d1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8396e0` | Unwind@008396dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839701` | Unwind@008396fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8396f6` | Unwind@008396f2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8396eb` | Unwind@008396e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83970c` | Unwind@00839708 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839717` | Unwind@00839713 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839722` | Unwind@0083971e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83972d` | Unwind@00839729 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839738` | Unwind@00839734 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839743` | Unwind@0083973f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83974e` | Unwind@0083974a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839759` | Unwind@00839755 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839764` | Unwind@00839760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839785` | Unwind@00839781 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83977a` | Unwind@00839776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83976f` | Unwind@0083976b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839790` | Unwind@0083978c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8397b1` | Unwind@008397ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8397a6` | Unwind@008397a2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83979b` | Unwind@00839797 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8397bc` | Unwind@008397b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8397dd` | Unwind@008397d9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8397d2` | Unwind@008397ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8397c7` | Unwind@008397c3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8397e8` | Unwind@008397e4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839809` | Unwind@00839805 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8397fe` | Unwind@008397fa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8397f3` | Unwind@008397ef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x839884` | Unwind@00839880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8398a4` | Unwind@008398a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8398c4` | Unwind@008398c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8398e4` | Unwind@008398e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bc84` | Unwind@0083bc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bca4` | Unwind@0083bca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bcc4` | Unwind@0083bcc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bce4` | Unwind@0083bce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bd04` | Unwind@0083bd00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bd24` | Unwind@0083bd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bd44` | Unwind@0083bd40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bd64` | Unwind@0083bd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bd95` | Unwind@0083bd8e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bd87` | Unwind@0083bd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bdb7` | Unwind@0083bdb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bdd4` | Unwind@0083bdd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83be14` | Unwind@0083be10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83be1f` | Unwind@0083be1b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83be2a` | Unwind@0083be26 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83be35` | Unwind@0083be31 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bf74` | Unwind@0083bf70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83bf94` | Unwind@0083bf90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f2849` | FUN_004f2830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc4b6` | FUN_004dc490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c0f4` | Unwind@0083c0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c0ff` | Unwind@0083c0fb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c114` | Unwind@0083c110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c194` | Unwind@0083c190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c19f` | Unwind@0083c19b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c1c0` | Unwind@0083c1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c1b5` | Unwind@0083c1b1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c1aa` | Unwind@0083c1a6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3aba` | Catch@004f3aad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f3bad` | FUN_004f3ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f44b7` | Catch@004f44b3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f403b` | FUN_004f4030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c61c` | Unwind@0083c618 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c674` | Unwind@0083c670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50914a` | FUN_00509140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83c8f4` | Unwind@0083c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a12b1` | FUN_004a1280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40fa14` | FUN_0040f9e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce01b` | FUN_004cdff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf943` | FUN_004cf8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8213ae` | _free | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x83cb14` | Unwind@0083cb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cb54` | Unwind@0083cb50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cb5f` | Unwind@0083cb5b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cb6a` | Unwind@0083cb66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cb75` | Unwind@0083cb71 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cb80` | Unwind@0083cb7c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cb8b` | Unwind@0083cb87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cb96` | Unwind@0083cb92 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cba1` | Unwind@0083cb9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cbac` | Unwind@0083cba8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cbb7` | Unwind@0083cbb3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cbc2` | Unwind@0083cbbe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cbcd` | Unwind@0083cbc9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cbd8` | Unwind@0083cbd4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cbe3` | Unwind@0083cbdf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cbee` | Unwind@0083cbea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cbf9` | Unwind@0083cbf5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cc04` | Unwind@0083cc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cc44` | Unwind@0083cc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40f732` | FUN_0040f700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cd64` | Unwind@0083cd60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83cde4` | Unwind@0083cde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d534` | Unwind@0083d530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d554` | Unwind@0083d550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d597` | Unwind@0083d590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d5b7` | Unwind@0083d5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d734` | Unwind@0083d730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d73f` | Unwind@0083d73b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d74a` | Unwind@0083d746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9895` | FUN_004a9810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec1fb` | FUN_005ec1f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec26b` | FUN_005ec260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed0a7` | Catch@005ed0a3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed38c` | Catch@005ed388 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed647` | Catch@005ed643 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ed92e` | Catch@005ed92a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5edbe7` | Catch@005edbe3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec34b` | FUN_005ec340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83dc84` | Unwind@0083dc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b9d3` | FUN_0063b970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8413e4` | Unwind@008413e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x841654` | Unwind@00841650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84181c` | Unwind@00841818 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8419f4` | Unwind@008419f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x842904` | Unwind@00842900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x84313c` | Unwind@00843138 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848d74` | Unwind@00848d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848d94` | Unwind@00848d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507d6d` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9806` | FUN_004d97a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9826` | FUN_004d97a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfb2d` | FUN_004dfb20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0965` | FUN_004e0940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efac3` | FUN_004efaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4efad3` | FUN_004efaa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f15b0` | FUN_004f1590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45edac` | FUN_0045ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce717` | FUN_004ce6e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53cac3` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563adb` | FUN_01563ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15639cf` | FUN_01563940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15654c7` | FUN_01565470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1301` | FUN_004a12d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d417c` | FUN_004d4130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5e73` | FUN_004d5e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5322de` | FUN_005322d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551a3b` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551a7c` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551abd` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551afe` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551b3f` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551b80` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551bc1` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551c02` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551c43` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551c84` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551cc5` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551d06` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551d47` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551d88` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551dc9` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551e0a` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551e4b` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561142` | FUN_015610b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f8a2` | FUN_0056f890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f8b8` | FUN_0056f890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x580768` | FUN_00580756 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59de17` | FUN_0059ddd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59de2f` | FUN_0059ddd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b24b7` | FUN_005b24a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da152` | FUN_005da130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da16e` | FUN_005da130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da199` | FUN_005da130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da1b5` | FUN_005da130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da1e0` | FUN_005da130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da1fc` | FUN_005da130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a6ce1` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706a82` | FUN_00706a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfc43` | FUN_004dfbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfcfc` | FUN_004dfc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfdc3` | FUN_004dfc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0615` | FUN_004e0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0cfc` | FUN_004e0c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0d0f` | FUN_004e0c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9481` | FUN_004d8fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e0bae` | FUN_004e0a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405aa8` | FUN_00405a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407680` | FUN_00407670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411128` | FUN_004110e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f998` | FUN_0043f950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c4ac` | FUN_0063c460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a11d0` | FUN_004a11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2b30` | FUN_004a2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a2ba0` | FUN_004a2b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6a80` | FUN_004a6a70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x82413f` | _free | _free | — | UNCONDITIONAL_JUMP | No | Yes |
