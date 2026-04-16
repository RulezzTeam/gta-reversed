# Function: `FUN_0056e0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e0d0` |
| **Signature** | `undefined FUN_0056e0d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x56e0d0\n0x56e0d6"]
    BB1["Block 1\n0x56e0d8\n0x56e0d8"]
    BB2["Block 2\n0x56e0df\n0x56e0ed"]
    BB3["Block 3\n0x56e0ef\n0x56e0f8"]
    BB4["Block 4\n0x56e113\n0x56e113"]
    BB5["Block 5\n0x56e0fa\n0x56e100"]
    BB6["Block 6\n0x56e102\n0x56e10a"]
    BB7["Block 7\n0x56e115\n0x56e115"]
    BB8["Block 8\n0x56e10c\n0x56e112"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e0d0 | 0x56e0d6 | 0 | 2 |
| 1 | 0x56e0d8 | 0x56e0d8 | 1 | 1 |
| 2 | 0x56e0df | 0x56e0ed | 2 | 2 |
| 3 | 0x56e0ef | 0x56e0f8 | 1 | 2 |
| 4 | 0x56e113 | 0x56e113 | 2 | 1 |
| 5 | 0x56e0fa | 0x56e100 | 1 | 2 |
| 6 | 0x56e102 | 0x56e10a | 1 | 2 |
| 7 | 0x56e115 | 0x56e115 | 2 | 0 |
| 8 | 0x56e10c | 0x56e112 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056e0d0["FUN_0056e0d0"]
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> FUN_0056e0d0
    FUN_0041ac40_caller["FUN_0041ac40"]
    FUN_0041ac40_caller --> FUN_0056e0d0
    FUN_00429780_caller["FUN_00429780"]
    FUN_00429780_caller --> FUN_0056e0d0
    FUN_006f6a20_caller["FUN_006f6a20"]
    FUN_006f6a20_caller --> FUN_0056e0d0
    FUN_0049fb30_caller["FUN_0049fb30"]
    FUN_0049fb30_caller --> FUN_0056e0d0
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_0056e0d0
    FUN_00726df0_caller["FUN_00726df0"]
    FUN_00726df0_caller --> FUN_0056e0d0
    FUN_006e1a60_caller["FUN_006e1a60"]
    FUN_006e1a60_caller --> FUN_0056e0d0
    FUN_0055bf20_caller["FUN_0055bf20"]
    FUN_0055bf20_caller --> FUN_0056e0d0
    FUN_006c6d30_caller["FUN_006c6d30"]
    FUN_006c6d30_caller --> FUN_0056e0d0
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_0056e0d0
    FUN_0043d7a8_caller["FUN_0043d7a8"]
    FUN_0043d7a8_caller --> FUN_0056e0d0
    FUN_0042ce40_caller["FUN_0042ce40"]
    FUN_0042ce40_caller --> FUN_0056e0d0
    FUN_004b9340_caller["FUN_004b9340"]
    FUN_004b9340_caller --> FUN_0056e0d0
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_0056e0d0
    FUN_006e3950_caller["FUN_006e3950"]
    FUN_006e3950_caller --> FUN_0056e0d0
    FUN_00563a80_caller["FUN_00563a80"]
    FUN_00563a80_caller --> FUN_0056e0d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f050` | `—` | `0x45f050` |
| `FUN_0041ac40` | `—` | `0x41ac40` |
| `FUN_00429780` | `—` | `0x429780` |
| `FUN_006f6a20` | `—` | `0x6f6a20` |
| `FUN_0049fb30` | `—` | `0x49fb30` |
| `FUN_00436a90` | `—` | `0x436a90` |
| `FUN_00726df0` | `—` | `0x726df0` |
| `FUN_006e1a60` | `—` | `0x6e1a60` |
| `FUN_0055bf20` | `—` | `0x55bf20` |
| `FUN_006c6d30` | `—` | `0x6c6d30` |
| `FUN_00588050` | `—` | `0x588050` |
| `FUN_0043d7a8` | `—` | `0x43d7a8` |
| `FUN_0042ce40` | `—` | `0x42ce40` |
| `FUN_004b9340` | `—` | `0x4b9340` |
| `FUN_0058fae0` | `—` | `0x58fae0` |
| `FUN_006e3950` | `—` | `0x6e3950` |
| `FUN_00563a80` | `—` | `0x563a80` |
| `FUN_006e0a50` | `—` | `0x6e0a50` |
| `FUN_00531140` | `—` | `0x531140` |
| `FUN_005625f0` | `—` | `0x5625f0` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_00586b00` | `—` | `0x586b00` |
| `FUN_0043d3b0` | `—` | `0x43d3b0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_005a07d0` | `—` | `0x5a07d0` |
| `FUN_004d9e17` | `—` | `0x4d9e17` |
| `FUN_0052a012` | `—` | `0x52a012` |
| `FUN_0040b650` | `—` | `0x40b650` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_00587d20` | `—` | `0x587d20` |
| `FUN_0073e240` | `—` | `0x73e240` |
| `FUN_0049c490` | `—` | `0x49c490` |
| `FUN_01564860` | `—` | `0x1564860` |
| `FUN_006cccf0` | `—` | `0x6cccf0` |
| `FUN_00554230` | `—` | `0x554230` |
| `FUN_006f6aa0` | `—` | `0x6f6aa0` |
| `FUN_004a0610` | `—` | `0x4a0610` |
| `FUN_0052b730` | `—` | `0x52b730` |
| `FUN_00410865` | `—` | `0x410865` |
| `FUN_004629e0` | `—` | `0x4629e0` |
| `FUN_0050c7d5` | `—` | `0x50c7d5` |
| `FUN_0156ffb0` | `—` | `0x156ffb0` |
| `FUN_006de886` | `—` | `0x6de886` |
| `FUN_005a1580` | `—` | `0x5a1580` |
| `FUN_00738b20` | `—` | `0x738b20` |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_005bc533` | `—` | `0x5bc533` |
| `FUN_00458de0` | `—` | `0x458de0` |
| `FUN_00726af0` | `—` | `0x726af0` |
| `FUN_0049b3c0` | `—` | `0x49b3c0` |
| `FUN_006563d0` | `—` | `0x6563d0` |
| `FUN_0050c910` | `—` | `0x50c910` |
| `FUN_0044aa50` | `—` | `0x44aa50` |
| `FUN_0045d760` | `—` | `0x45d760` |
| `FUN_00563d00` | `—` | `0x563d00` |
| `FUN_00530ed0` | `—` | `0x530ed0` |
| `FUN_004a09c0` | `—` | `0x4a09c0` |
| `FUN_006adff0` | `—` | `0x6adff0` |
| `FUN_0050f970` | `—` | `0x50f970` |
| `FUN_00405175` | `—` | `0x405175` |
| `FUN_00425440` | `—` | `0x425440` |
| `FUN_0045b730` | `—` | `0x45b730` |
| `FUN_006f7900` | `—` | `0x6f7900` |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` |
| `FUN_00432b10` | `—` | `0x432b10` |
| `FUN_0041a820` | `—` | `0x41a820` |
| `FUN_006a2f80` | `—` | `0x6a2f80` |
| `FUN_00716380` | `—` | `0x716380` |
| `FUN_0051d776` | `—` | `0x51d776` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_00707fa0` | `—` | `0x707fa0` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_0049b0e0` | `—` | `0x49b0e0` |
| `FUN_006d7c97` | `—` | `0x6d7c97` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_0050bab0` | `—` | `0x50bab0` |
| `FUN_0049ff20` | `—` | `0x49ff20` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_006b4800` | `—` | `0x6b4800` |
| `FUN_006997e0` | `—` | `0x6997e0` |
| `FUN_00426350` | `—` | `0x426350` |
| `FUN_005556e0` | `—` | `0x5556e0` |
| `FUN_0058d490` | `—` | `0x58d490` |
| `FUN_0156d320` | `—` | `0x156d320` |
| `FUN_005314a0` | `—` | `0x5314a0` |
| `FUN_0049bbe0` | `—` | `0x49bbe0` |
| `FUN_006116c0` | `—` | `0x6116c0` |
| `FUN_0044a856` | `—` | `0x44a856` |
| `FUN_00571ad0` | `—` | `0x571ad0` |
| `FUN_00446610` | `—` | `0x446610` |
| `FUN_0051520f` | `—` | `0x51520f` |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_0070bda0` | `—` | `0x70bda0` |
| `FUN_0051d470` | `—` | `0x51d470` |
| `FUN_0072a9a0` | `—` | `0x72a9a0` |
| `FUN_0045ab10` | `—` | `0x45ab10` |
| `FUN_006f6b60` | `—` | `0x6f6b60` |
| `FUN_0050b930` | `—` | `0x50b930` |
| `FUN_006ae0d0` | `—` | `0x6ae0d0` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_006e1793` | `—` | `0x6e1793` |
| `FUN_0070c500` | `—` | `0x70c500` |
| `FUN_004c8500` | `—` | `0x4c8500` |
| `FUN_0058a330` | `—` | `0x58a330` |
| `FUN_0042f370` | `—` | `0x42f370` |
| `FUN_0050c360` | `—` | `0x50c360` |
| `FUN_0050f3f0` | `—` | `0x50f3f0` |
| `FUN_0060d350` | `—` | `0x60d350` |
| `FUN_004a0170` | `—` | `0x4a0170` |
| `FUN_01569180` | `—` | `0x1569180` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_007046e0` | `—` | `0x7046e0` |
| `FUN_004e9e50` | `—` | `0x4e9e50` |
| `FUN_0044a830` | `—` | `0x44a830` |
| `FUN_0058e020` | `—` | `0x58e020` |
| `FUN_004a03c0` | `—` | `0x4a03c0` |
| `FUN_0041da36` | `—` | `0x41da36` |
| `FUN_0041d3d0` | `—` | `0x41d3d0` |
| `FUN_00729b60` | `—` | `0x729b60` |
| `FUN_00442480` | `—` | `0x442480` |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_00499a80` | `—` | `0x499a80` |
| `FUN_0042d0e0` | `—` | `0x42d0e0` |
| `FUN_005a0d96` | `—` | `0x5a0d96` |
| `FUN_00461170` | `—` | `0x461170` |
| `FUN_006d1280` | `—` | `0x6d1280` |
| `FUN_0066b1b0` | `—` | `0x66b1b0` |
| `FUN_00562c90` | `—` | `0x562c90` |
| `FUN_00428990` | `—` | `0x428990` |
| `FUN_0156e620` | `—` | `0x156e620` |

## Reference Graph

**Incoming:** 495 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f139` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f149` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40519e` | FUN_00405175 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41088a` | FUN_00410865 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c903` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c912` | FUN_0052b730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c3f0` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c440` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c4a7` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41aee5` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41a86e` | FUN_0041a820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a50f` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a51f` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b969` | FUN_0050b930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b9c1` | FUN_0050b930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50baf6` | FUN_0050bab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bb4e` | FUN_0050bab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5311cc` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5312e3` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531518` | FUN_005314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc729` | FUN_005bc533 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bc74f` | FUN_005bc533 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5153ce` | FUN_0051520f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5153dd` | FUN_0051520f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5153e8` | FUN_0051520f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d849` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d902` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d912` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51da37` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51da47` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dcd3` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51dce3` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51de1e` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51de5b` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51de6b` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51df24` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e01b` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e0f7` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f9c8` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f9d8` | FUN_0050f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e58b` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e5e0` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e613` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e638` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c7ff` | FUN_0050c7d5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50c80e` | FUN_0050c7d5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e74a` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e75a` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e90e` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e91e` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51eefc` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ef10` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ef20` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ef89` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f04f` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f05b` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f08a` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f099` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f115` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f132` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f142` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f190` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f24c` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f258` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f28b` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f29a` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f390` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f456` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f571` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f6eb` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f6fb` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f7c0` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f93a` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f94a` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fab6` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51facb` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fc25` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fc35` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fd31` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fd46` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fea0` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51feb0` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9e1b` | FUN_004d9e17 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d709` | FUN_0051d470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e437` | FUN_0073e240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b93c8` | FUN_004b9340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f6a4` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50f6b4` | FUN_0050f3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5b49` | FUN_004b5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a162` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a189` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0e4e` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0502` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5626dd` | FUN_005625f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d7d26` | FUN_006d7c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d12b8` | FUN_006d1280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726b0a` | FUN_00726af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726b1e` | FUN_00726af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726b82` | FUN_00726af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726b92` | FUN_00726af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738774` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4254b3` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42593b` | FUN_00425440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c85c2` | FUN_004c8500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49bd86` | FUN_0049bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45acc6` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45acd5` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d37b` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4612e2` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4612f0` | FUN_00461170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x462a43` | FUN_004629e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b3c7` | FUN_0049b3c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a7cc` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a15f5` | FUN_005a1580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588546` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588555` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58856b` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587d2b` | FUN_00587d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587d3f` | FUN_00587d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587d5e` | FUN_00587d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587d94` | FUN_00587d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587db7` | FUN_00587d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587dd0` | FUN_00587d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587de9` | FUN_00587d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6116c4` | FUN_006116c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6116d7` | FUN_006116c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6116e2` | FUN_006116c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6116ed` | FUN_006116c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6116f8` | FUN_006116c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae549` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae7de` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b1b4` | FUN_0066b1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b1c8` | FUN_0066b1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b1e2` | FUN_0066b1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66b224` | FUN_0066b1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699ae1` | FUN_006997e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2f93` | FUN_006a2f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a770b` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a794c` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a79d1` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a79e1` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a79fc` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7a29` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8202` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a825d` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a82bb` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a82f7` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a8348` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a838c` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ce4c` | FUN_0042ce40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6de890` | FUN_006de886 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49fb3a` | FUN_0049fb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49ff58` | FUN_0049ff20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a01a8` | FUN_004a0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a03f8` | FUN_004a03c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a061a` | FUN_004a0610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a09ca` | FUN_004a09c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e20ab` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e244a` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0c10` | FUN_006e0a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1906` | FUN_006e1793 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c27e` | FUN_0070bda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c690` | FUN_0070c500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c6f8` | FUN_0070c500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6d91` | FUN_006c6d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ccd4b` | FUN_006cccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abcc3` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b206c` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b251d` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2878` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b2be0` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x729b6c` | FUN_00729b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726e5f` | FUN_00726df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c0dd` | FUN_0070bda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c103` | FUN_0070bda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499b87` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499dd1` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499f39` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a048` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a198` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a49c` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a715` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6a65` | FUN_006f6a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6ba5` | FUN_006f6b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6af4` | FUN_006f6aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6b14` | FUN_006f6aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b0e7` | FUN_0049b0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587275` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587383` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5873a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5873bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5873d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42d477` | FUN_0042d0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45445a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60f712` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562d7d` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562d8d` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562da4` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562dbb` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d373` | FUN_0060d350 | — | UNCONDITIONAL_CALL | Yes | Yes |
