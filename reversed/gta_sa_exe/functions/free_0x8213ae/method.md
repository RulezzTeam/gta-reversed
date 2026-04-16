# Function: `_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8213ae` |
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
    BB0["Block 0\n0x8213ae\n0x824150"]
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
| 0 | 0x8213ae | 0x824150 | 0 | 2 |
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
    FUN_0043f780_caller["FUN_0043f780"]
    FUN_0043f780_caller --> _free
    FUN_0054fb50_caller["FUN_0054fb50"]
    FUN_0054fb50_caller --> _free
    FUN_00551650_caller["FUN_00551650"]
    FUN_00551650_caller --> _free
    FUN_00550450_caller["FUN_00550450"]
    FUN_00550450_caller --> _free
    Unwind_00848aa0_caller["Unwind@00848aa0"]
    Unwind_00848aa0_caller --> _free
    FUN_0043eeb0_caller["FUN_0043eeb0"]
    FUN_0043eeb0_caller --> _free
    FUN_00551770_caller["FUN_00551770"]
    FUN_00551770_caller --> _free
    FUN_00550d00_caller["FUN_00550d00"]
    FUN_00550d00_caller --> _free
    Unwind_0083eb10_caller["Unwind@0083eb10"]
    Unwind_0083eb10_caller --> _free
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> _free
    FUN_00551470_caller["FUN_00551470"]
    FUN_00551470_caller --> _free
    FUN_00608850_caller["FUN_00608850"]
    FUN_00608850_caller --> _free
    FUN_0043f950_caller["FUN_0043f950"]
    FUN_0043f950_caller --> _free
    FUN_0054ff10_caller["FUN_0054ff10"]
    FUN_0054ff10_caller --> _free
    FUN_00551830_caller["FUN_00551830"]
    FUN_00551830_caller --> _free
    FUN_00410610_caller["FUN_00410610"]
    FUN_00410610_caller --> _free
    FUN_005515f0_caller["FUN_005515f0"]
    FUN_005515f0_caller --> _free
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
| `FUN_0043f780` | `—` | `0x43f780` |
| `FUN_0054fb50` | `—` | `0x54fb50` |
| `FUN_00551650` | `—` | `0x551650` |
| `FUN_00550450` | `—` | `0x550450` |
| `Unwind@00848aa0` | `—` | `0x848aa0` |
| `FUN_0043eeb0` | `—` | `0x43eeb0` |
| `FUN_00551770` | `—` | `0x551770` |
| `FUN_00550d00` | `—` | `0x550d00` |
| `Unwind@0083eb10` | `—` | `0x83eb10` |
| `FUN_005d17b0` | `—` | `0x5d17b0` |
| `FUN_00551470` | `—` | `0x551470` |
| `FUN_00608850` | `—` | `0x608850` |
| `FUN_0043f950` | `—` | `0x43f950` |
| `FUN_0054ff10` | `—` | `0x54ff10` |
| `FUN_00551830` | `—` | `0x551830` |
| `FUN_00410610` | `—` | `0x410610` |
| `FUN_005515f0` | `—` | `0x5515f0` |
| `FUN_0069f9a0` | `—` | `0x69f9a0` |
| `FUN_005509c0` | `—` | `0x5509c0` |
| `FUN_005505d0` | `—` | `0x5505d0` |
| `FUN_0054fe70` | `—` | `0x54fe70` |
| `FUN_005501e0` | `—` | `0x5501e0` |
| `FUN_00550750` | `—` | `0x550750` |
| `FUN_00550ea0` | `—` | `0x550ea0` |
| `FUN_005514d0` | `—` | `0x5514d0` |
| `FUN_005516b0` | `—` | `0x5516b0` |
| `FUN_0156f710` | `—` | `0x156f710` |
| `FUN_004f4696` | `—` | `0x4f4696` |
| `FUN_00551410` | `—` | `0x551410` |
| `FUN_00405960` | `—` | `0x405960` |
| `FUN_00732d80` | `—` | `0x732d80` |
| `FUN_005517d0` | `—` | `0x5517d0` |
| `FUN_00551350` | `—` | `0x551350` |
| `FUN_0054fce0` | `—` | `0x54fce0` |
| `FUN_0049c950` | `—` | `0x49c950` |
| `FUN_00550dd0` | `—` | `0x550dd0` |
| `lpStartAddress_004f4a20` | `—` | `0x4f4a20` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_0069f640` | `—` | `0x69f640` |
| `FUN_0054fec0` | `—` | `0x54fec0` |
| `FUN_00550820` | `—` | `0x550820` |
| `FUN_005502b0` | `—` | `0x5502b0` |
| `FUN_0054fd80` | `—` | `0x54fd80` |
| `FUN_0069fbf0` | `—` | `0x69fbf0` |
| `FUN_0054fc40` | `—` | `0x54fc40` |
| `FUN_00550b60` | `—` | `0x550b60` |
| `FUN_006f55d0` | `—` | `0x6f55d0` |
| `FUN_004162e0` | `—` | `0x4162e0` |
| `FUN_0054fd30` | `—` | `0x54fd30` |
| `FUN_006c9160` | `—` | `0x6c9160` |
| `FUN_005508f0` | `—` | `0x5508f0` |
| `FUN_00617870` | `—` | `0x617870` |
| `FUN_00550520` | `—` | `0x550520` |
| `FUN_00550a90` | `—` | `0x550a90` |
| `FUN_0054fe20` | `—` | `0x54fe20` |
| `FUN_00551590` | `—` | `0x551590` |
| `FUN_00732eb0` | `—` | `0x732eb0` |
| `FUN_006c4340` | `—` | `0x6c4340` |
| `FUN_0054fc90` | `—` | `0x54fc90` |
| `FUN_005513b0` | `—` | `0x5513b0` |
| `FUN_004110e0` | `—` | `0x4110e0` |
| `FUN_005d0f80` | `—` | `0x5d0f80` |
| `FUN_0049c440` | `—` | `0x49c440` |
| `Unwind@0083d570` | `—` | `0x83d570` |
| `FUN_004161d0` | `—` | `0x4161d0` |
| `FUN_0054fdd0` | `—` | `0x54fdd0` |
| `FUN_00551530` | `—` | `0x551530` |
| `FUN_00608b00` | `—` | `0x608b00` |
| `FUN_004aa840` | `—` | `0x4aa840` |
| `FUN_005512f0` | `—` | `0x5512f0` |
| `FUN_00551890` | `—` | `0x551890` |
| `FUN_005d0e30` | `—` | `0x5d0e30` |
| `FUN_00747300` | `—` | `0x747300` |
| `FUN_0054fa60` | `—` | `0x54fa60` |
| `FUN_005518f0` | `—` | `0x5518f0` |
| `FUN_005d1170` | `—` | `0x5d1170` |
| `FUN_00410fe0` | `—` | `0x410fe0` |
| `FUN_0054fbf0` | `—` | `0x54fbf0` |
| `FUN_00405a60` | `—` | `0x405a60` |
| `FUN_006a0140` | `—` | `0x6a0140` |
| `FUN_005b2ad0` | `—` | `0x5b2ad0` |
| `FUN_015610b0` | `—` | `0x15610b0` |
| `FUN_00550380` | `—` | `0x550380` |
| `FUN_00551710` | `—` | `0x551710` |
| `FUN_005519f0` | `—` | `0x5519f0` |
| `FUN_005b082b` | `—` | `0x5b082b` |
| `FUN_00732d60` | `—` | `0x732d60` |
| `FUN_0069ffa0` | `—` | `0x69ffa0` |
| `FUN_006f58d0` | `—` | `0x6f58d0` |
| `FUN_0069ffd0` | `—` | `0x69ffd0` |
| `FUN_006180d0` | `—` | `0x6180d0` |
| `FUN_004049c0` | `—` | `0x4049c0` |
| `FUN_0054fb00` | `—` | `0x54fb00` |
| `FUN_005d15b0` | `—` | `0x5d15b0` |
| `FUN_004c76d0` | `—` | `0x4c76d0` |
| `FUN_0069f510` | `—` | `0x69f510` |
| `FUN_00550c30` | `—` | `0x550c30` |
| `FUN_0054fa10` | `—` | `0x54fa10` |
| `FUN_005506a0` | `—` | `0x5506a0` |
| `FUN_0054fab0` | `—` | `0x54fab0` |
| `FUN_0069ff20` | `—` | `0x69ff20` |
| `FUN_0054fba0` | `—` | `0x54fba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x82415d` | No | No |  |
| `___sbh_find_block` | `—` | `0x82c59e` | `0x824168` | No | No |  |
| `___sbh_free_block` | `—` | `0x82c5c9` | `0x824177` | No | No |  |
| `FUN_00824192` | `—` | `0x824192` | `0x824182` | No | No |  |
| `0x8581fc` | `—` | `0x8581fc` | `0x8241a4` | No | No |  |

## Reference Graph

**Incoming:** 149 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156f71e` | FUN_0156f710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d574` | Unwind@0083d570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa870` | FUN_004aa840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83eb14` | Unwind@0083eb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61789d` | FUN_00617870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x848aa4` | Unwind@00848aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507d99` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41630c` | FUN_004162e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411525` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551a1f` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551a60` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551aa1` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551ae2` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551b23` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551b64` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551ba5` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551be6` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551c27` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551c68` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551ca9` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551cea` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551d2b` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551d6c` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551dad` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551dee` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551e2f` | FUN_005519f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561165` | FUN_015610b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d19f9` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1a39` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1a99` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1ae3` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0e3a` | FUN_005d0e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608b1f` | FUN_00608b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61810d` | FUN_006180d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f9d4` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f9ec` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ff36` | FUN_0069ff20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ff4b` | FUN_0069ff20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ff6a` | FUN_0069ff20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ff80` | FUN_0069ff20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f58dd` | FUN_006f58d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f57d8` | FUN_006f55d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fc1e` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fc34` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7473a6` | FUN_00747300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2bad` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2bc5` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2bda` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d105f` | FUN_005d0f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4049d4` | FUN_004049c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405974` | FUN_00405960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405a74` | FUN_00405a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410624` | FUN_00410610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410ff4` | FUN_00410fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4110f4` | FUN_004110e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4161d7` | FUN_004161d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43eec4` | FUN_0043eeb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f794` | FUN_0043f780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f964` | FUN_0043f950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c454` | FUN_0049c440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c964` | FUN_0049c950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c76ee` | FUN_004c76d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4ad8` | lpStartAddress_004f4a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4700` | FUN_004f4696 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fa24` | FUN_0054fa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fa74` | FUN_0054fa60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fac4` | FUN_0054fab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fb14` | FUN_0054fb00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fb64` | FUN_0054fb50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fbb4` | FUN_0054fba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fc04` | FUN_0054fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fc54` | FUN_0054fc40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fca4` | FUN_0054fc90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fcf4` | FUN_0054fce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fd44` | FUN_0054fd30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fd94` | FUN_0054fd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fde4` | FUN_0054fdd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fe34` | FUN_0054fe20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fe84` | FUN_0054fe70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54fed4` | FUN_0054fec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54ff24` | FUN_0054ff10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5501f4` | FUN_005501e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5502c4` | FUN_005502b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550394` | FUN_00550380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550464` | FUN_00550450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550534` | FUN_00550520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5505e4` | FUN_005505d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5506b4` | FUN_005506a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550764` | FUN_00550750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550834` | FUN_00550820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550904` | FUN_005508f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5509d4` | FUN_005509c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550aa4` | FUN_00550a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550b74` | FUN_00550b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550c44` | FUN_00550c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550d14` | FUN_00550d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550de4` | FUN_00550dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550eb4` | FUN_00550ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551304` | FUN_005512f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551364` | FUN_00551350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5513c4` | FUN_005513b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551424` | FUN_00551410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551484` | FUN_00551470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5514e4` | FUN_005514d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551544` | FUN_00551530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5515a4` | FUN_00551590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551604` | FUN_005515f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551664` | FUN_00551650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5516c4` | FUN_005516b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551724` | FUN_00551710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551784` | FUN_00551770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5517e4` | FUN_005517d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551844` | FUN_00551830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5518a4` | FUN_00551890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551904` | FUN_005518f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d11f2` | FUN_005d1170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1242` | FUN_005d1170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1632` | FUN_005d15b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d166a` | FUN_005d15b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d16b8` | FUN_005d15b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d16db` | FUN_005d15b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b0ff0` | FUN_005b082b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f51a` | FUN_0069f510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f64a` | FUN_0069f640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ffaa` | FUN_0069ffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ffda` | FUN_0069ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a014e` | FUN_006a0140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0164` | FUN_006a0140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a017a` | FUN_006a0140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a018f` | FUN_006a0140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c43ba` | FUN_006c4340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c91da` | FUN_006c9160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732d67` | FUN_00732d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732d87` | FUN_00732d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15639ac` | FUN_01563940 | — | DATA | No | Yes |
| `0x156111f` | FUN_015610b0 | — | DATA | No | Yes |
| `0x15654a4` | FUN_01565470 | — | DATA | No | Yes |
| `0x732eb7` | FUN_00732eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608856` | FUN_00608850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4049dd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40597d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405a7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41062d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410ffd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4110fd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41152e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43eecd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f79d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f96d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8214bd` | _free | _free | — | UNCONDITIONAL_JUMP | No | Yes |
